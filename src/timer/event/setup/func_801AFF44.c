#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void addEventTimerRange(s32, s32);
extern void beginEventTimerSetupWait(void);
extern void *gEventTimer;

/* Adds the fixed event timer range 0x4010-0x47FF, then sets the timer's update callback to beginEventTimerSetupWait. */ void func_801AFF44(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = beginEventTimerSetupWait;
}
