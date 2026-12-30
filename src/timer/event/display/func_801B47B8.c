#include "decompdecomp_sync_ec43a836fa767ae60130.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern s16 gEventTimerIntroStep;
extern s16 D_80162D7A;
extern EventTimer *gEventTimer;
extern u8 D_8000172C[];

s32 addEventTimerRange(u16 valueA, u16 valueB);

/* When the fade reaches mode -4, sets the fade's reverse speed, adds the 0x6000-0x6FFF event timer range, and switches the timer's update callback to eventTimerFree. */
void func_801B47B8(void) {
    if (gFadeMode == -4) {
        gEventTimerIntroStep = -D_80162D7A;
        addEventTimerRange(0x6000, 0x6FFF);
        gEventTimer->update = (void (*)(void))D_8000172C;
    }
}

