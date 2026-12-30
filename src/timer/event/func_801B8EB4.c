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

/* Once gFadeMode is -4, stops the event music, sets the slide step to -6, adds the 0x4000-0x4FFF range and switches the event timer to eventTimerFree. */ void func_801B8EB4(void) {
    if (gFadeMode == -4) {
        stopEventMusic();
        eventTimerSlideStep = -6;
        addEventTimerRange(0x4000, 0x4FFF);
        *gEventTimer = &D_8000172C;
    }
}
