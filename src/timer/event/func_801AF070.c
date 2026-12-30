#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 gEventTimer;
extern s16 D_800E8882;
void addEventTimerRange(s32, s32);
void startEventTimerWait(void);

/**
 * Arms the event timer range start.
 */
void func_801AF070(void) {
    D_800E8882 = 0;
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = startEventTimerWait;
}
