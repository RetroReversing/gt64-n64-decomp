#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern void enterEventTimerRow(void);

/* Clears the event timer's racer number, then enters the timer's row. */
void func_801B69F4(void) {
    ((struct RaceEventTimer *)gEventTimer)->racerNum = 0;
    enterEventTimerRow();
}
