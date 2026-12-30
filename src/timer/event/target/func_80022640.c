#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 queueTextDraw();
extern u16 gTextLanguage;
extern char gEventTimerLabels[];
extern void *gEventTimer;
extern void *eventTimerTarget;

/* Sets eventTimerTarget from the timer and queues the target's label text for the current language, drawn 64 units right of the target's x position. */ void func_80022640(void) {
    void *label;

    eventTimerTarget = *(void **)((s8 *)gEventTimer + 0xC);
    label = (gTextLanguage * 8) + gEventTimerLabels;
    queueTextDraw(*(s32 *)((s8 *)label + 0xBD0), *(s16 *)((s8 *)label + 0xBD4), (s32)(*(f32 *)((s8 *)eventTimerTarget + 0x12C) + 64.0f), 6, 1);
}

