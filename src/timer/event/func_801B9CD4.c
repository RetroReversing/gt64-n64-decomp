#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern s32 *gEventTimer;
extern void initEventFadeInTasks(void);
/* Once the event fade has finished (mode -4), adds the 0x4800-0x4FFF range and hands the per-frame callback to initEventFadeInTasks. */ void func_801B9CD4(void) {
    if (gFadeMode == -4) {
        addEventTimerRange(0x4800, 0x4FFF);
        *gEventTimer = (s32)&initEventFadeInTasks;
    }
}
