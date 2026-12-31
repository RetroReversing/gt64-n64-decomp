#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u16 type;
    u8 priority;
    u8 pad3;
    void *retQueue;
    u32 pad8;
    u32 padC;
    u32 pad10;
    u32 pad14;
} OSIoMesgHdr;

typedef struct {
    s32 active;
    void *thread;
    void *cmdQueue;
    void *evtQueue;
    void *acpieQueue;
    s32 (*dma)(void *, s32);
    s32 (*edma)(void *, s32);
} OSDevMgr;

void __osTimerServicesInit(void);
s32 __osDisableInt(void);
void __osRestoreInt(s32);
void __osViInit(void);
s32 osGetThreadPriority(void *);
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread(void *, s32, void *, void *, void *, s32);
void osSetEventMesg(s32, void *, void *);
void osSetThreadPri(void *, s32);
void osStartThread(void *);

OSDevMgr gDevMgr = {0};
extern s32 viVStartOffset;
extern u8 gDevMgrThread[];
extern u8 gDevMgrThreadStack[];
u8 gDevMgrCmdQueue[0x18];
u8 gDevMgrMesgBuf[0x18];
OSIoMesgHdr gViRetraceEventMesg;
OSIoMesgHdr gTimerEventMesg;
extern void func_8004B630(void);

/* One-time setup of the device manager: creates its message queue and thread at the given priority, registers the VI and timer event messages, and raises the caller's priority while starting the thread. */ void func_8004B4A0(s32 pri) {
    s32 savedInterrupts;
    s32 prevPri;
    s32 currentPri;

    if (gDevMgr.active == 0) {
        __osTimerServicesInit();
        viVStartOffset = 0;
        osCreateMesgQueue(&gDevMgrCmdQueue, &gDevMgrMesgBuf, 5);
        gViRetraceEventMesg.type = 13;
        gViRetraceEventMesg.priority = 0;
        gViRetraceEventMesg.retQueue = 0;
        gTimerEventMesg.type = 14;
        gTimerEventMesg.priority = 0;
        gTimerEventMesg.retQueue = 0;
        osSetEventMesg(7, &gDevMgrCmdQueue, &gViRetraceEventMesg);
        osSetEventMesg(3, &gDevMgrCmdQueue, &gTimerEventMesg);
        prevPri = -1;
        currentPri = osGetThreadPriority(0);
        if (currentPri < pri) {
            prevPri = currentPri;
            osSetThreadPri(0, pri);
        }
        savedInterrupts = __osDisableInt();
        gDevMgr.active = 1;
        gDevMgr.thread = &gDevMgrThread;
        gDevMgr.cmdQueue = &gDevMgrCmdQueue;
        gDevMgr.evtQueue = &gDevMgrCmdQueue;
        gDevMgr.acpieQueue = 0;
        gDevMgr.dma = 0;
        gDevMgr.edma = 0;
        osCreateThread(&gDevMgrThread, 0, &func_8004B630, &gDevMgr, gDevMgrThreadStack + 0x1000, pri);
        __osViInit();
        osStartThread(&gDevMgrThread);
        __osRestoreInt(savedInterrupts);
        if (prevPri != -1) {
            osSetThreadPri(0, prevPri);
        }
    }
}

