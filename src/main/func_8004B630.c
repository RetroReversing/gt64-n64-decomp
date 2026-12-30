#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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

typedef struct {
    u16 state;
    u16 retraceCount;
    u8 pad04[0xC];
    void *msgq;
    void *msg;
} ViCtx;

typedef struct {
    u8 pad00[0xC];
    void *evtq;
} DevMgr;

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
ViCtx *getViNextContext(void);
void osViSwapContext(void);
void __osTimerInterrupt(void);
u32 func_80052B40(void);
s32 osRecvMesg(void *, void **, s32);
s32 osSendMesg(void *, void *, s32);

OSDevMgr gDevMgr = {0};
extern s32 viVStartOffset;
extern u8 D_8019FDD0[];
extern u8 D_8019FF80[];
u8 D_801A0F80[0x18];
u8 D_801A0F98[0x18];
OSIoMesgHdr D_801A0FB0;
OSIoMesgHdr D_801A0FC8;
extern u16 D_801A0FE0;
extern u64 __osCurrentTime;
extern u32 D_801A12BC;
extern u32 __osBaseCounter;
void func_8004B630(void *);

void startDevMgrThread(s32 pri) {
    s32 savedInterrupts;
    s32 prevPri;
    s32 currentPri;

    if (gDevMgr.active == 0) {
        __osTimerServicesInit();
        viVStartOffset = 0;
        osCreateMesgQueue(&D_801A0F80, &D_801A0F98, 5);
        D_801A0FB0.type = 13;
        D_801A0FB0.priority = 0;
        D_801A0FB0.retQueue = 0;
        D_801A0FC8.type = 14;
        D_801A0FC8.priority = 0;
        D_801A0FC8.retQueue = 0;
        osSetEventMesg(7, &D_801A0F80, &D_801A0FB0);
        osSetEventMesg(3, &D_801A0F80, &D_801A0FC8);
        prevPri = -1;
        currentPri = osGetThreadPriority(0);
        if (currentPri < pri) {
            prevPri = currentPri;
            osSetThreadPri(0, pri);
        }
        savedInterrupts = __osDisableInt();
        gDevMgr.active = 1;
        gDevMgr.thread = &D_8019FDD0;
        gDevMgr.cmdQueue = &D_801A0F80;
        gDevMgr.evtQueue = &D_801A0F80;
        gDevMgr.acpieQueue = 0;
        gDevMgr.dma = 0;
        gDevMgr.edma = 0;
        osCreateThread(&D_8019FDD0, 0, &func_8004B630, &gDevMgr, D_8019FF80 + 0x1000, pri);
        __osViInit();
        osStartThread(&D_8019FDD0);
        __osRestoreInt(savedInterrupts);
        if (prevPri != -1) {
            osSetThreadPri(0, prevPri);
        }
    }
}

void func_8004B630(void *arg) {
    ViCtx *vc;
    DevMgr *dm;
    u16 *msg;
    s32 first;
    u32 count;

    msg = NULL;
    first = 0;
    vc = getViNextContext();
    D_801A0FE0 = vc->retraceCount;
    if (D_801A0FE0 == 0) {
        D_801A0FE0 = 1;
    }
    dm = (DevMgr *)arg;
    while (1) {
        osRecvMesg(dm->evtq, (void **)&msg, 1);
        switch (*msg) {
        case 13:
            osViSwapContext();
            D_801A0FE0--;
            if (D_801A0FE0 == 0) {
                vc = getViNextContext();
                if (vc->msgq != NULL) {
                    osSendMesg(vc->msgq, vc->msg, 0);
                }
                D_801A0FE0 = vc->retraceCount;
            }
            D_801A12BC++;
            if (first) {
                count = func_80052B40();
                __osCurrentTime = count;
                first = 0;
            }
            count = __osBaseCounter;
            __osBaseCounter = func_80052B40();
            count = __osBaseCounter - count;
            __osCurrentTime = __osCurrentTime + count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}

