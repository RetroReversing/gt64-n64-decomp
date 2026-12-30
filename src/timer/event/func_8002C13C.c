#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 sfxStart();
s32 guRandom();
extern void *gEventTimer;
extern s32 gEventRandomSalt;
extern s16 eventTimerFlags[];
extern s32 eventTimerApplyFlags;
extern s32 tickEventTimerBeepCountdown;

/* Counts down the event timer's delay; when it expires, picks a new random delay and switches to the next state based on a flag bit. */ void func_8002C13C(void) {
    s32 flagMask;
    s32 delay;

    delay = *(s32 *)((s8 *)gEventTimer + 0x1C);
    if (!(delay & 0xF)) {
        sfxStart(4, 0x1D, 0x80, &gEventTimer);
        delay = *(s32 *)((s8 *)gEventTimer + 0x1C);
    }
    *(s32 *)((s8 *)gEventTimer + 0x1C) = delay - 1;
    if (*(s32 *)((s8 *)gEventTimer + 0x1C) < 0) {
        flagMask = eventTimerFlags[*(u16 *)((s8 *)gEventTimer + 0x22)] & 0xC00;
        *(s32 *)((s8 *)gEventTimer + 0x1C) = (guRandom(delay) + gEventRandomSalt) & 0x27FF;
        if (*(u16 *)((s8 *)gEventTimer + 0x122) & flagMask) {
            *(s32 *)((s8 *)gEventTimer + 0x1C) += 0x4E20;
            *(s32 **)((s8 *)gEventTimer) = &eventTimerApplyFlags;
        } else {
            *(s32 *)((s8 *)gEventTimer + 0x1C) += 0x9C40;
            *(s32 **)((s8 *)gEventTimer) = &tickEventTimerBeepCountdown;
        }
    }
}

