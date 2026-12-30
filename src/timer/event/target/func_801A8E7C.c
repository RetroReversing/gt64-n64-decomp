#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(s32);

/* Sets the timer's offset from the target's offset word, and redraws the sprite when the target is in state 3. */ void func_801A8E7C(void) {
    u8 *timer = gEventTimer;
    eventTimerTarget = *(u8 **)(timer + 0xC);
    *(f64 *)(timer + 0x40) = (f64)*(f32 *)(timer + 0x124) - *(f64 *)(eventTimerTarget + 0x40);
    if (*(s16 *)(eventTimerTarget + 0x160) == 3) {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}

