#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void addEventTimerRange(s32, s32);
extern void beginEventTimerPause(void);

/**
 * Arms the event timer pause.
 */
void func_801AE3A8(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = beginEventTimerPause;
}
