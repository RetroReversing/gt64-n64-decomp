#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
extern u8 D_801C091C[];

void loadEventTimerLabel(void *arg0);
void primeEventTimerTarget(void);

/* Loads the target label, sets the display value to 0x7F, flags the timer with 0x80, and primes the target. */ void func_801A803C(void) {
    void *timer;

    loadEventTimerLabel(D_801C091C);
    *(s16 *)((s8 *)gEventTimer + 0x76) = 0x7F;
    timer = gEventTimer;
    *(u8 *)((s8 *)timer + 0x118) = (u8)(*(u8 *)((s8 *)timer + 0x118) | 0x80);
    primeEventTimerTarget();
}
