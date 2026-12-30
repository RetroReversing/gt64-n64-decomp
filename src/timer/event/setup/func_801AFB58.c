#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void addEventTimerRange(s32, s32);
extern void enterEventTimerIntroWait(void);
extern void *gEventTimer;

/* Adds the intro's sort range (0x4010-0x47FF) and hands the timer over to enterEventTimerIntroWait. */ void func_801AFB58(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = enterEventTimerIntroWait;
}
