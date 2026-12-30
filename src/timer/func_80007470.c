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
extern void systemEventThreadEntry(void);
extern void func_80007AC4(void);
extern void func_80007C80(void);

/* Boot-time setup: resets the shared state, creates the message queues, selects the VI mode for the TV type, hooks the event messages, and starts the three system threads. */ void func_80007470(s32 arg0, u8 viRetraceMode) {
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
    osCreateThread(D_800F0E00, 0x10, systemEventThreadEntry, 0, D_800ECE00, 0x78);
    osStartThread(D_800F0E00);
    osCreateThread(D_800F0FB0, 0xF, func_80007AC4, 0, D_800EEE00, 0x76);
    osStartThread(D_800F0FB0);
    osCreateThread(D_800F1160, 0xE, func_80007C80, 0, D_800F0E00, 0x74);
    osStartThread(D_800F1160);
}

