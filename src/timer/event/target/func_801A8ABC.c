#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 eventTimerTargetLabelEntry[];
void loadEventTimerLabel(void *);
void beginEventTimerTargetSync(void);

/* Loads the target label, sets the timer's 124.0 offset and position, marks the timer active, and hands over to beginEventTimerTargetSync to sync the target. */ void func_801A8ABC(void) {
    u8 *timer;

    loadEventTimerLabel(eventTimerTargetLabelEntry);
    *(f64 *)(gEventTimer + 0x48) = 124.0;
    *(s16 *)(gEventTimer + 0x120) = 1;
    *(s16 *)(gEventTimer + 0x76) = 0x171;
    timer = gEventTimer;
    timer[0x118] |= 0x80;
    *(void (**)(void))gEventTimer = beginEventTimerTargetSync;
}

