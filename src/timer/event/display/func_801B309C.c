#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void **gEventTimer;
void startEventTimerFadeRange(void);

/* Starts a white screen fade over 16 frames, then moves this event timer into the fade-range state. */ void func_801B309C(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = startEventTimerFadeRange;
}
