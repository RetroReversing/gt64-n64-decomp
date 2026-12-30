#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* adapted from similar verified C in drawEventTimerTargetLabel (matched), with its names changed by decompdecomp */
s32 queueTextDraw();
extern u16 gTextLanguage;
extern char gEventTimerLabels[];
extern void *gEventTimer;
extern void *eventTimerTarget;

/* Points eventTimerTarget at the timer's target record, then queues the current language's label text at the target's x position plus 64. */ void func_800226CC(void) {
    void *labelEntry;

    eventTimerTarget = *(void **)((s8 *)gEventTimer + 0xC);
    labelEntry = (gTextLanguage * 8) + gEventTimerLabels;
    queueTextDraw(*(s32 *)((s8 *)labelEntry + 0xBE8), *(s16 *)((s8 *)labelEntry + 0xBEC), (s32)(*(f32 *)((s8 *)eventTimerTarget + 0x12C) + 64.0f), 6, 9);
}

