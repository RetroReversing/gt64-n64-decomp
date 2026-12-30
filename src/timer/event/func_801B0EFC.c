#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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

/* Once the fade has reached its end state (-4), mirrors the fade offset into gEventTimerIntroStep, adds the 0x4800-0x4FFF range, and switches the timer to the next state. */ void func_801B0EFC(void) {
    if (gFadeMode == -4) {
        gEventTimerIntroStep = -D_80162D7A;
        addEventTimerRange(0x4800, 0x4FFF);
        *gEventTimer = &D_8000172C;
    }
}
