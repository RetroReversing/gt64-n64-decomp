#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void **gEventTimer;
void advanceEventTimerRecordLoad(void);

/* Starts a white screen fade, then moves the event timer on to advanceEventTimerRecordLoad. */
void func_801B506C(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = advanceEventTimerRecordLoad;
}

