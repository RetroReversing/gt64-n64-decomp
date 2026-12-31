#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void osCreateMesgQueue(void *, s32, s32);
s32 startDevMgrThread(s32);
s32 osCreateThread(void *, s32, void *, s32, void *, s32);
s32 osSetEventMesg(s32, void *, s32);
s32 osStartThread(void *);
s32 osViBlack(s32);
s32 osViSetEvent(void *, s32, u8);
s32 osViSetMode(void *);
s32 osViSetYScale(f32);
extern s32 osTvType;
extern u8 osViModeTable[];
extern u8 viModeMpal[];
extern u8 gEventSubscriberListHead[];
extern u8 gSystemMesgQueue[];
extern u8 gSystemMesgBuf[];
extern u8 gSpTaskMesgQueue[];
extern u8 gSpTaskMesgBuf[];
extern u8 gDpTaskMesgQueue[];
extern u8 gDpTaskMesgBuf[];
extern u8 gFramebufferMesgQueue[];
extern u8 gFramebufferMesgBuf[];
extern u8 gAudioTaskMsgQueue[];
extern u8 gAudioTaskMesgBuf[];
extern u8 gGfxTaskMesgQueue[];
extern u8 gGfxTaskMesgBuf[];
extern u8 gSystemEventThreadStack[];
extern u8 gGfxSchedThreadStack[];
extern u8 gSystemEventThread[];
extern u8 gGfxSchedThread[];
extern u8 gGfxDispatchThread[];
extern void systemEventThreadEntry(void);
extern void func_80007AC4(void);
extern void func_80007C80(void);

/* Boot-time setup: resets the shared state, creates the message queues, selects the VI mode for the TV type, hooks the event messages, and starts the three system threads. */ void func_80007470(s32 arg0, u8 viRetraceMode) {
    *(s32 *)(gEventSubscriberListHead + 0) = 0;
    *(s16 *)(gEventSubscriberListHead + 0x184) = 1;
    *(s32 *)(gEventSubscriberListHead + 0x178) = 0;
    *(s32 *)(gEventSubscriberListHead + 0x17C) = 0;
    *(s32 *)(gEventSubscriberListHead + 0x180) = 0;
    osCreateMesgQueue(gSystemMesgQueue, (s32) gSystemMesgBuf, 8);
    osCreateMesgQueue(gSpTaskMesgQueue, (s32) gSpTaskMesgBuf, 8);
    osCreateMesgQueue(gDpTaskMesgQueue, (s32) gDpTaskMesgBuf, 8);
    osCreateMesgQueue(gAudioTaskMsgQueue, (s32) gAudioTaskMesgBuf, 8);
    osCreateMesgQueue(gGfxTaskMesgQueue, (s32) gGfxTaskMesgBuf, 0x10);
    osCreateMesgQueue(gFramebufferMesgQueue, (s32) gFramebufferMesgBuf, 8);
    startDevMgrThread(0xFE);
    osViSetYScale(1.0f);
    switch (osTvType) {
    case 1:
        osViSetMode(osViModeTable);
        break;
    case 2:
        osViSetMode(viModeMpal);
        break;
    }
    osViBlack(1);
    osViSetEvent(gSystemMesgQueue, 0x63, viRetraceMode);
    osSetEventMesg(0xE, gSystemMesgQueue, 0x60);
    osSetEventMesg(4, gSpTaskMesgQueue, 0x62);
    osSetEventMesg(9, gDpTaskMesgQueue, 0x61);
    osCreateThread(gSystemEventThread, 0x10, systemEventThreadEntry, 0, gSystemEventThreadStack, 0x78);
    osStartThread(gSystemEventThread);
    osCreateThread(gGfxSchedThread, 0xF, func_80007AC4, 0, gGfxSchedThreadStack, 0x76);
    osStartThread(gGfxSchedThread);
    osCreateThread(gGfxDispatchThread, 0xE, func_80007C80, 0, gSystemEventThread, 0x74);
    osStartThread(gGfxDispatchThread);
}

