#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 eventTimerTileLabel[];
void loadEventTimerLabel(void *);
void loadEventTimerTileTarget(void);

/* Enters the tile label stage: loads the label entry, sets the timer's offset to 104, sets its state to 2, then calls loadEventTimerTileTarget. */ void func_801A91A8(void) {
    loadEventTimerLabel(eventTimerTileLabel);
    *(f64 *)(gEventTimer + 0x48) = 104.0;
    *(s16 *)(gEventTimer + 0x120) = 2;
    loadEventTimerTileTarget();
}

