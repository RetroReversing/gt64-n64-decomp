#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern struct RaceEventTimer *gEventTimer;
void enterEventTimerRow(void);

/* Selects racer 1 on the event timer, then enters the event timer row. */
void func_801B6A1C(void) {
    gEventTimer->racerNum = 1;
    enterEventTimerRow();
}

