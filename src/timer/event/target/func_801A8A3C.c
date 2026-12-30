#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 eventTimerTargetLabelEntry[];
void loadEventTimerLabel(void *);
void beginEventTimerTargetSync(void);

/* Loads the target label into gEventTimer, sets its offset to 144 and state to 0, marks it visible, and installs the target-offset callback. */ void func_801A8A3C(void) {
    u8 *timer;

    loadEventTimerLabel(eventTimerTargetLabelEntry);
    *(f64 *)(gEventTimer + 0x48) = 144.0;
    *(s16 *)(gEventTimer + 0x120) = 0;
    *(s16 *)(gEventTimer + 0x76) = 0x172;
    timer = gEventTimer;
    timer[0x118] |= 0x80;
    *(void (**)(void))gEventTimer = beginEventTimerTargetSync;
}

