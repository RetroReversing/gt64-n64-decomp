#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s8 eventTimerSlideStep;
extern struct RaceEventTimer *gEventTimer;
extern void eventTimerFree(void);
s32 addEventTimerRange(u16 valueA, u16 valueB);
s32 stopEventMusic(void);

/* Starts the event timer fade-out: sets the slide step to -6, stops the event music, adds the 0x4000-0x4FFF range, and switches the timer callback to eventTimerFree. */
void func_801BA018(void) {
    eventTimerSlideStep = -6;
    stopEventMusic();
    addEventTimerRange(0x4000, 0x4FFF);
    gEventTimer->update = eventTimerFree;
}

