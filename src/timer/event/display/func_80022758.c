#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* adapted from similar verified C in drawEventTimerTargetLabel (matched), with its names changed by decompdecomp */
s32 queueTextDraw();
extern u16 gTextLanguage;
extern char gEventTimerLabels[];
extern void *gEventTimer;
extern void *eventTimerTarget;

/* Sets the current event timer target and draws its localized label text, offset 64 units past the target's x position. */ void func_80022758(void) {
    void *temp_v0;

    eventTimerTarget = *(void **)((s8 *)gEventTimer + 0xC);
    temp_v0 = (gTextLanguage * 8) + gEventTimerLabels;
    queueTextDraw(*(s32 *)((s8 *)temp_v0 + 0xC00), *(s16 *)((s8 *)temp_v0 + 0xC04), (s32)(*(f32 *)((s8 *)eventTimerTarget + 0x12C) + 64.0f), 6, 9);
}

