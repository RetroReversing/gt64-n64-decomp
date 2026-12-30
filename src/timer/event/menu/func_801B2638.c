#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 D_801C13BC[];
void eventTimerRefreshTarget(void);
extern u8 *gEventTimer;
void loadEventTimerLabel(void *arg0);

/* Loads the default event timer label, sets the timer's 0x140 field to -1, and points the timer state at eventTimerRefreshTarget. */ void func_801B2638(void) {
    loadEventTimerLabel((void *)D_801C13BC);
    *(s16 *)(gEventTimer + 0x140) = -1;
    *(void **)gEventTimer = (void *)eventTimerRefreshTarget;
}
