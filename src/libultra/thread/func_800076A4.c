#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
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
extern u8 gNodeListHead[];
extern u8 gSystemMesgQueue[];
extern u8 D_800DB26C[];
extern u8 gSpTaskMesgQueue[];
extern u8 D_800DB2A4[];
extern u8 gDpTaskMesgQueue[];
extern u8 D_800DB2DC[];
extern u8 gFramebufferMesgQueue[];
extern u8 D_800DB314[];
extern u8 gAudioTaskMsgQueue[];
extern u8 D_800DB34C[];
extern u8 gGfxTaskMesgQueue[];
extern u8 D_800DB384[];
extern u8 D_800ECE00[];
extern u8 D_800EEE00[];
extern u8 D_800F0E00[];
extern u8 D_800F0FB0[];
extern u8 D_800F1160[];
extern void func_80007AC4(void);
extern void func_80007C80(void);
extern s8 eventTimerPhase;
extern s16 D_800DB3C4;
extern s16 D_800DB3C6;
extern void startEventHoldFade(void);
extern void (*gEventTimerIdleObject)(void);
extern u32 gEventRandomSalt;
extern u64 D_800F1310;
extern u32 hudOptionFlags;
extern u16 gEventTimerStepAccum;
extern void noopEventTimerHook(void);

void func_800076A4(void);

void initSystemThreads(s32 arg0, u8 viRetraceMode) {
    *(s32 *)(gNodeListHead + 0) = 0;
    *(s16 *)(gNodeListHead + 0x184) = 1;
    *(s32 *)(gNodeListHead + 0x178) = 0;
    *(s32 *)(gNodeListHead + 0x17C) = 0;
    *(s32 *)(gNodeListHead + 0x180) = 0;
    osCreateMesgQueue(gSystemMesgQueue, (s32) D_800DB26C, 8);
    osCreateMesgQueue(gSpTaskMesgQueue, (s32) D_800DB2A4, 8);
    osCreateMesgQueue(gDpTaskMesgQueue, (s32) D_800DB2DC, 8);
    osCreateMesgQueue(gAudioTaskMsgQueue, (s32) D_800DB34C, 8);
    osCreateMesgQueue(gGfxTaskMesgQueue, (s32) D_800DB384, 0x10);
    osCreateMesgQueue(gFramebufferMesgQueue, (s32) D_800DB314, 8);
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
    osCreateThread(D_800F0E00, 0x10, func_800076A4, 0, D_800ECE00, 0x78);
    osStartThread(D_800F0E00);
    osCreateThread(D_800F0FB0, 0xF, func_80007AC4, 0, D_800EEE00, 0x76);
    osStartThread(D_800F0FB0);
    osCreateThread(D_800F1160, 0xE, func_80007C80, 0, D_800F0E00, 0x74);
    osStartThread(D_800F1160);
}

/* System thread: waits on the system message queue and dispatches retrace and reset events. */ void func_800076A4(void) {
    s32 msg;

    msg = 0;
    *(s16 *)(gNodeListHead + 0x174) = 0x63;
    *(s16 *)(gNodeListHead + 0x176) = 0x60;
    D_800F1310 = 0;
    while (1) {
        osRecvMesg(gSystemMesgQueue, &msg, 1);
        hudOptionFlags++;
        gEventRandomSalt += hudOptionFlags;
        gEventTimerStepAccum += 0xA6;
        if (msg != 0x60) {
            if (msg == 0x63) {
                broadcastEventMessage((s32)&D_800DB3C4);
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
        if (D_800F1310 == 0) {
            D_800F1310 = (osGetTime() * 64) / 3000;
        }
    }
}

