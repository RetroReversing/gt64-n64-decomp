#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void drawEventTimerReadout(void);
void drawEventTimerMarkers(void);
void sfxStart(s32, s32, s32);
extern void *gEventTimer;
extern s32 eventTimerTarget;
extern void tickEventTimerExpiry(void);

/* Per-frame event timer update: copies the target, starts the expiry sequence when the flags say so, then draws the markers and readout. */ void func_8002BAC4(void) {
    u8 *timerObj;
    u16 timerFlags;
    timerObj = gEventTimer;
    eventTimerTarget = *(s32 *)(timerObj + 0xC);
    timerFlags = *(u16 *)(timerObj + 0x120);
    if ((timerFlags & 0xF001) == 0xF001) {
        *(s32 *)(timerObj + 0x1C) = 0x4E20;
        sfxStart(4, 3, 0x80);
        *(void **)gEventTimer = tickEventTimerExpiry;
    }
    drawEventTimerMarkers();
    drawEventTimerReadout();
}

