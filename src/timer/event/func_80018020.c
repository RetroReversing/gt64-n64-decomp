#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 eventTimerAdd(void (*)(void), s32, s32);
extern void eventTimerResetRaceState(void);
extern void refreshEventTimerStatus(void);
extern void eventTimerLoadAssetSet(s16);
extern void eventTimerStartMusic(s16);
extern void sfxStart(s32, s32, s32);
extern void resetSfxState(void);
extern void resetEventTimerSlots(void);
extern void sfxReleaseVoice(s16);
extern void setRumbleMode(s32, s32);
extern u8 gEventTimerCameraConfig[];
extern u8 *gEventTimer;
extern s32 eventTimerTarget;
extern void beginEventTimerFadeIn(void);

/* Starts a round: resets timer and race state, plays the start sfx and music, then enters the round's first state. */ void func_80018020(void) {
    s32 roundIndex;

    eventTimerTarget = *(s32 *)(gEventTimer + 0xC);
    *(s32 *)(gEventTimer + 0x1C) = 0x30D40;
    roundIndex = *(u16 *)(gEventTimer + 0x22) - 1;
    sfxReleaseVoice(roundIndex);
    setRumbleMode(1, (s16)roundIndex);
    eventTimerResetRaceState();
    *(s16 *)(gEventTimerCameraConfig + 0x58) = 8;
    *(s16 *)(gEventTimerCameraConfig + 0x5A) = 5;
    *(s16 *)(gEventTimerCameraConfig + 0x5C) = 5;
    resetSfxState();
    resetEventTimerSlots();
    sfxStart(4, 0xB, 0x80);
    eventTimerLoadAssetSet(7);
    eventTimerStartMusic(1);
    eventTimerAdd(beginEventTimerFadeIn, 0x1F01, 1);
    refreshEventTimerStatus();
    *(void (**)(void))(gEventTimer) = refreshEventTimerStatus;
}

