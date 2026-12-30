#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void eventTimerResetRaceState(void);
s32 updateRaceFinishState();
s32 sfxStart();
s32 sfxReleaseVoice(s16);
s32 setRumbleMode(s32, s32);
extern void *gEventTimer;
extern s32 eventTimerTarget;
extern s32 updateRaceFinishFrame;

/* Puts the event timer into the race-finish state: sets a 60 s countdown and banner timing, clears this slot's sfx channel and rumble, then installs updateRaceFinishFrame as the per-frame callback. */ void func_800182B8(void) {
    s32 slot;

    eventTimerTarget = *(s32 *)((s8 *)gEventTimer + 0xC);
    *(s32 *)((s8 *)gEventTimer + 0x1C) = 0xEA60;
    *(f32 *)((s8 *)gEventTimer + 0x164) = 180.0f;
    *(s16 *)((s8 *)gEventTimer + 0x16C) = 0x40;
    *(f32 *)((s8 *)gEventTimer + 0x168) = 64.0f;
    *(s16 *)((s8 *)gEventTimer + 0x16E) = 0x168;
    slot = *(u16 *)((s8 *)gEventTimer + 0x22) - 1;
    sfxReleaseVoice(slot);
    setRumbleMode(1, (s16)slot);
    eventTimerResetRaceState();
    sfxStart(4, 0xB, 0x80);
    updateRaceFinishState();
    *(s32 **)((s8 *)gEventTimer + 0) = &updateRaceFinishFrame;
}

