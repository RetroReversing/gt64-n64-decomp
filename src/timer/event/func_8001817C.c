#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern s32 eventTimerTarget;
void eventTimerResetRaceState(void);
s32 updateRaceFinishState(void);
s32 sfxStart(s32, s32, s32);
s32 sfxReleaseVoice(s16);
s32 setRumbleMode(s32, s32);

/* Starts the event timer's 60-second countdown with its 180 and 64 display values, resets the race state, plays the start sound, and switches the timer to the race-finish callback. */ void func_8001817C(void) {
    s32 controllerIndex;

    eventTimerTarget = *(s32 *)((s8 *)gEventTimer + 0xC);
    *(s32 *)((s8 *)gEventTimer + 0x1C) = 0xEA60;
    *(f32 *)((s8 *)gEventTimer + 0x164) = 180.0f;
    *(s16 *)((s8 *)gEventTimer + 0x16C) = 0x40;
    *(f32 *)((s8 *)gEventTimer + 0x168) = 64.0f;
    controllerIndex = *(u16 *)((s8 *)gEventTimer + 0x22) - 1;
    sfxReleaseVoice(controllerIndex);
    setRumbleMode(1, (s16)controllerIndex);
    eventTimerResetRaceState();
    sfxStart(4, 0xB, 0x80);
    updateRaceFinishState();
    *(void (**)(void))gEventTimer = updateRaceFinishState;
}

