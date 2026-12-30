#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void addEventTimerRange(s32, s32);
extern void queueEventTimerIntro(void);
extern void *gEventTimer;

/* Registers the 0x4010-0x47FF event timer range and points the timer's update callback at queueEventTimerIntro. */ void func_801B0344(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = queueEventTimerIntro;
}
