#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s16 gEventTimerIntroStep;
extern s16 D_80162D7A;
extern s32 * gEventTimer;
extern u8 D_8000172C[];

M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */

/* Once the screen fade has finished (gFadeMode == -4), saves the current D_80162D7A value into gEventTimerIntroStep, adds the 0x6000-0x6FFF range, and switches the timer's handler to D_8000172C. */ void func_801B4720(void) {
    if (gFadeMode == -4) {
        gEventTimerIntroStep = D_80162D7A;
        addEventTimerRange(0x6000, 0x6FFF);
        *gEventTimer = &D_8000172C;
    }
}
