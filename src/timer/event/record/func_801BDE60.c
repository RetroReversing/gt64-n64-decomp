#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void setupTimingRow(s32);
extern void updateEventTimerRecords(void);
extern void *gEventTimer;

/* Fills timing row 1 of the record HUD with setupTimingRow, then switches the event timer's update callback to updateEventTimerRecords. */ void func_801BDE60(void) {
    setupTimingRow(1);
    *(void **)gEventTimer = updateEventTimerRecords;
}
