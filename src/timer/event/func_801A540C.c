#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 **gEventTimer;
extern s32 startEventSlideIn;
void requestScreenFade(s32, s32, s32, s32);

/* Starts a white screen fade-out over 0x10 steps; the event timer then moves to startEventSlideIn. */
void func_801A540C(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &startEventSlideIn;
}

