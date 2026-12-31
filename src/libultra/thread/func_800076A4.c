#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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
void broadcastEventMessage(s32);
void sendMessageToNodeList(void *);
void resetEventTimerCounters(void);
void initEventTimerList(void);
s32 eventTimerAdd(void (*)(void), s32, s32);
s32 stopEventMusic(void);
s32 resetSfxState(void);
u64 osGetTime(void);
s32 osRecvMesg(void *, s32 *, s32);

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
extern void func_80007AC4(void);
extern void func_80007C80(void);
extern s8 eventTimerPhase;
extern s16 gEventRetraceMsgId;
extern s16 D_800DB3C6;
extern void startEventHoldFade(void);
extern void (*gEventTimerIdleObject)(void);
extern u32 gEventRandomSalt;
extern u64 gSystemEventStartTimeUs;
extern u32 hudOptionFlags;
extern u16 gEventTimerStepAccum;
extern void noopEventTimerHook(void);

void func_800076A4(void);

void initSystemThreads(s32 arg0, u8 viRetraceMode) {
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
    osCreateThread(gSystemEventThread, 0x10, func_800076A4, 0, gSystemEventThreadStack, 0x78);
    osStartThread(gSystemEventThread);
    osCreateThread(gGfxSchedThread, 0xF, func_80007AC4, 0, gGfxSchedThreadStack, 0x76);
    osStartThread(gGfxSchedThread);
    osCreateThread(gGfxDispatchThread, 0xE, func_80007C80, 0, gSystemEventThread, 0x74);
    osStartThread(gGfxDispatchThread);
}

/* System thread: waits on the system message queue and dispatches retrace and reset events. */ void func_800076A4(void) {
    s32 msg;

    msg = 0;
    *(s16 *)(gEventSubscriberListHead + 0x174) = 0x63;
    *(s16 *)(gEventSubscriberListHead + 0x176) = 0x60;
    gSystemEventStartTimeUs = 0;
    while (1) {
        osRecvMesg(gSystemMesgQueue, &msg, 1);
        hudOptionFlags++;
        gEventRandomSalt += hudOptionFlags;
        gEventTimerStepAccum += 0xA6;
        if (msg != 0x60) {
            if (msg == 0x63) {
                broadcastEventMessage((s32)&gEventRetraceMsgId);
            }
        } else {
            stopEventMusic();
            resetSfxState();
            resetEventTimerCounters();
            eventTimerPhase = 0;
            gEventTimerIdleObject = noopEventTimerHook;
            initEventTimerList();
            eventTimerAdd(startEventHoldFade, 1, 0);
            sendMessageToNodeList(&D_800DB3C6);
        }
        if (gSystemEventStartTimeUs == 0) {
            gSystemEventStartTimeUs = (osGetTime() * 64) / 3000;
        }
    }
}

