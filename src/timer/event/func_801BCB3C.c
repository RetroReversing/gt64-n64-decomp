#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s8 eventTimerSlideStep;
extern s32 * gEventTimer;
extern u8 D_8000172C[];

M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK stopEventMusic();                            /* extern */

/* Once the fade has reached its end mode, starts the slide-out step, stops the event music, adds the timer range and moves the timer to its next state. */
void func_801BCB3C(void) {
    if (gFadeMode == -4) {
        eventTimerSlideStep = -6;
        stopEventMusic();
        addEventTimerRange(0x4000, 0x4FFF);
        *gEventTimer = &D_8000172C;
    }
}

