#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* adapted from similar verified C in tickEventTimerFadeIn (matched), with its names changed by decompdecomp */
extern void *gEventTimer;
extern void tickEventTimerHold(void);
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(int);

/* Fades the entry label in by 2 alpha per frame; at full alpha it switches the timer to its hold step. */ void func_8003FB4C(void) {
    s32 alpha;

    alpha = *((u8 *)gEventTimer + 0x84);
    alpha += 2;
    if (alpha >= 0xFF) {
        *((s32 *)((u8 *)gEventTimer + 0x1C)) = 0x6270;
        *((void (**)(void))gEventTimer) = tickEventTimerHold;
        alpha = 0xFF;
    }
    *((u8 *)gEventTimer + 0x84) = (u8)alpha;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

