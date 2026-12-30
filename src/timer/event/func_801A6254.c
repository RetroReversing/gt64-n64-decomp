#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 gEventTimer;
void requestScreenFade(s32, s32, s32, s32);
void resetEventTimerOnFadeOut(void);

/* Starts a white screen fade-out over 0x10 steps; the event timer then moves to resetEventTimerOnFadeOut. */
void func_801A6254(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *(void **)gEventTimer = resetEventTimerOnFadeOut;
}

