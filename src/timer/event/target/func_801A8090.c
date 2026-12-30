#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 D_801C0930[];
void loadEventTimerLabel(void *);
void primeEventTimerTarget(void);

/* Loads the prime label into the event timer, sets its display flag (0x80 at +0x118), then primes the event timer target. */ void func_801A8090(void) {
    loadEventTimerLabel(D_801C0930);
    *(s16 *)(gEventTimer + 0x76) = 0x80;
    *(u8 *)(gEventTimer + 0x118) = (u8)(*(u8 *)(gEventTimer + 0x118) | 0x80);
    primeEventTimerTarget();
}
