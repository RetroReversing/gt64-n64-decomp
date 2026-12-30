#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
extern void tickEventTimerCountdownDone(void);
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(int);

/* Raises the event timer's alpha (byte at 0x84) by 2 each frame. At full alpha it sets the countdown to 0x5A and switches to tickEventTimerCountdownDone. */
void func_8003F550(void) {
    s32 alpha;

    alpha = *((u8 *)gEventTimer + 0x84);
    alpha += 2;
    if (alpha >= 0xFF) {
        *((s32 *)((u8 *)gEventTimer + 0x1C)) = 0x5A;
        *((void (**)(void))gEventTimer) = tickEventTimerCountdownDone;
        alpha = 0xFF;
    }
    *((u8 *)gEventTimer + 0x84) = (u8)alpha;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

