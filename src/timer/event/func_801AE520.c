#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void **gEventTimer;
extern s8 eventTimerSlideStep;
void stopEventMusic(void);
void addEventTimerRange(s32, s32);
void eventTimerFree(void);

/* Begins shutting the event timer down: sets the slide step to -3, stops event music, adds the 0x4000-0x4FFF range, and hands the per-frame callback to eventTimerFree. */ void func_801AE520(void) {
    eventTimerSlideStep = -3;
    stopEventMusic();
    addEventTimerRange(0x4000, 0x4FFF);
    *gEventTimer = eventTimerFree;
}
