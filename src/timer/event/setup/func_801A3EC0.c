#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s32 eventMenuDoneCallback;
extern s8 eventTimerSlideStep;
extern s32 * gEventTimer;
void eventTimerSetupEntrySlide(void);
extern u8 D_8000172C[];

void resetEventTimerCounters(void); /* matched callee */
M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */

/* When the fade reaches step -4, starts the setup slide: sets the done callback and slide step, resets the counters, adds the 0x4000-0x4FFF timer range, and hands the timer to its entry handler. */ void func_801A3EC0(void) {
    if (gFadeMode == -4) {
        eventMenuDoneCallback = &eventTimerSetupEntrySlide;
        eventTimerSlideStep = 2;
        resetEventTimerCounters();
        addEventTimerRange(0x4000, 0x4FFF);
        *gEventTimer = &D_8000172C;
    }
}
