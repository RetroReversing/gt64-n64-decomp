#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 **gEventTimer;
extern s32 setupEventTimerAfterFadeOutAlt;
void requestScreenFade(s32, s32, s32, s32);

/**
 * Arms the event timer screen fade.
 */
void func_801B5748(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &setupEventTimerAfterFadeOutAlt;
}
