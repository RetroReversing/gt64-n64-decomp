#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 **gEventTimer;
extern s8 eventTimerSlideStep;
extern s32 eventTimerFree;
void addEventTimerRange(s32, s32);

/* Sets the event timer slide step to +3, adds the 0x4000-0x4FFF range, and hands the per-frame callback to eventTimerFree. */ void func_801AE4DC(void) {
    eventTimerSlideStep = 0x3;
    addEventTimerRange(0x4000, 0x4FFF);
    *gEventTimer = &eventTimerFree;
}
