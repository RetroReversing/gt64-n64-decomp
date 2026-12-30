#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void setupTimingRow(s32);
extern void updateEventTimerRecords(void);

/* Sets up timing row 2 and switches the event timer's state callback to the record update routine. */ void func_801BDE94(void) {
    setupTimingRow(2);
    *(void **)gEventTimer = updateEventTimerRecords;
}
