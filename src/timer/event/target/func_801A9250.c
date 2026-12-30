#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 eventTimerTileLabel[];
void loadEventTimerLabel(void *);
void loadEventTimerTileTarget(void);

/* Loads the tile label into the event timer, sets its position to 64.0 and state to 4, then loads the tile target. */ void func_801A9250(void) {
    loadEventTimerLabel(eventTimerTileLabel);
    *(f64 *)(gEventTimer + 0x48) = 64.0;
    *(s16 *)(gEventTimer + 0x120) = 4;
    loadEventTimerTileTarget();
}

