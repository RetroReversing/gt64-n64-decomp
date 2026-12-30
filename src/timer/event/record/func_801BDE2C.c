#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void setupTimingRow(s32);
extern void updateEventTimerRecords(void);

/* Sets up the timing row, then stores updateEventTimerRecords in the event timer's update slot. */ void func_801BDE2C(void) {
    setupTimingRow(0);
    *(void **)gEventTimer = updateEventTimerRecords;
}
