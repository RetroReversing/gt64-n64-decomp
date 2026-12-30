#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void **gEventTimer;
void tickEventTimerFadeOutWait(void);

/* Starts a screen fade to white at speed 0x10 and installs tickEventTimerFadeOutWait to wait for it to finish. */
void func_801B46E0(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = tickEventTimerFadeOutWait;
}

