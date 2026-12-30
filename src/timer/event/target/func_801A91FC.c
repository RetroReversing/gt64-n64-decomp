#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 eventTimerTileLabel[];
void loadEventTimerLabel(void *);
void loadEventTimerTileTarget(void);

/* Loads the tile-select label, sets its x position to 84, sets the timer state to 3, and loads the tile target. */ void func_801A91FC(void) {
    loadEventTimerLabel(eventTimerTileLabel);
    *(f64 *)(gEventTimer + 0x48) = 84.0;
    *(s16 *)(gEventTimer + 0x120) = 3;
    loadEventTimerTileTarget();
}

