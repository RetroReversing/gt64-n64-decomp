#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 eventTimerTileLabel[];
void loadEventTimerLabel(void *);
void loadEventTimerTileTarget(void);

/**
 * Sets up the event timer label and tile target, then switches the timer to tile selection.
 */
void func_801A934C(void) {
    loadEventTimerLabel(eventTimerTileLabel);
    *(f64 *)(gEventTimer + 0x48) = 8.0;
    *(s16 *)(gEventTimer + 0x120) = 7;
    loadEventTimerTileTarget();
}

