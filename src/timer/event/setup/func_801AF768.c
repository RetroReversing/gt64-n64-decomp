#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 gEventTimer;
void enterEventTimerIntro(void);

/* Registers the 0x4010-0x47FF event timer range and points the timer's update callback at enterEventTimerIntro. */ void func_801AF768(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = enterEventTimerIntro;
}
