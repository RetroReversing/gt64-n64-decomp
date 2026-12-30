#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 **gEventTimer;
extern s8 eventTimerSlideStep;
extern s32 eventTimerFree;
void addEventTimerRange(s32, s32);

/* Starts the event timer slide-in: sets the slide step to 30, adds the 0x4000-0x4FFF range, and switches the timer callback to eventTimerFree. */
void func_801AE498(void) {
    eventTimerSlideStep = 0x1E;
    addEventTimerRange(0x4000, 0x4FFF);
    *gEventTimer = &eventTimerFree;
}

