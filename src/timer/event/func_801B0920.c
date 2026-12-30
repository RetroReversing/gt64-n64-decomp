#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 gEventTimer;
void armEventTimerCountdown(void);

/* Adds event timer range 0x4010-0x47FF, then queues armEventTimerCountdown as the next callback. */ void func_801B0920(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = armEventTimerCountdown;
}
