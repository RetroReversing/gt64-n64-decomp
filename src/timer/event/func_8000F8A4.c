#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(s32);
extern u8 *gEventTimer;
extern u16 gEventTimerStep;
extern void *eventTimerTarget;
extern void finishEventTimerCountdown(void);

/* Counts the event timer down by gEventTimerStep. When it runs out, the target is
 * marked finished (0x122 = -1) and the timer moves to finishEventTimerCountdown.
 * Each frame it updates the sprite and queues a draw entry. */
void func_8000F8A4(void) {
    *(s32 *)(gEventTimer + 0x1C) = (s32)(*(s32 *)(gEventTimer + 0x1C) - gEventTimerStep);
    if (*(s32 *)(gEventTimer + 0x1C) < 0) {
        eventTimerTarget = *(void **)(gEventTimer + 0xC);
        *(s16 *)((u8 *)eventTimerTarget + 0x122) = -1;
        *(void (**)(void))gEventTimer = finishEventTimerCountdown;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

