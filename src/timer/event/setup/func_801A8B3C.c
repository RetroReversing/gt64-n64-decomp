#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 eventTimerTargetLabelEntry[];
void loadEventTimerLabel(void *);
void beginEventTimerTargetSync(void);

/* Loads the event timer label, sets its fixed position and state, marks the timer as visible and hands the timer over to beginEventTimerTargetSync. */ void func_801A8B3C(void) {
    u8 *timer;

    loadEventTimerLabel(eventTimerTargetLabelEntry);
    *(f64 *)(gEventTimer + 0x48) = 100.0;
    *(s16 *)(gEventTimer + 0x120) = 2;
    *(s16 *)(gEventTimer + 0x76) = 0x173;
    timer = gEventTimer;
    timer[0x118] |= 0x80;
    *(void (**)(void))gEventTimer = beginEventTimerTargetSync;
}

