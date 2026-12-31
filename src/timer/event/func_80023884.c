#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void tickEventTimerFreeDelay(void);

extern f32 kEventTimerFallbackSpeed;
extern u16 gEventTimerStep;
extern void *gEventTimer;
extern void *eventTimerTarget;

/* Counts down the event timer's step timer (+0x1C) by the step size; when it runs out, sets the timer's speed from its target's scale, reloads the counter to 30 and switches to the next countdown callback. */ void func_80023884(void) {
    *(s32 *)((s8 *)gEventTimer + 0x1C) = *(s32 *)((s8 *)gEventTimer + 0x1C) - gEventTimerStep;
    if (*(s32 *)((s8 *)gEventTimer + 0x1C) <= 0) {
        eventTimerTarget = *(void **)((s8 *)gEventTimer + 0xC);
        if ((f64) *(f32 *)((s8 *)eventTimerTarget + 0x124) == 1.0) {
            *(f32 *)((s8 *)gEventTimer + 0x6C) = 8.0f;
        } else {
            *(f32 *)((s8 *)gEventTimer + 0x6C) = kEventTimerFallbackSpeed;
        }
        *(s32 *)((s8 *)gEventTimer + 0x1C) = 0x1E;
        *(void **)gEventTimer = (void *) tickEventTimerFreeDelay;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
