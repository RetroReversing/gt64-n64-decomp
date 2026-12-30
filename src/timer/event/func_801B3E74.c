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

/* When the fade mode reaches -4, stores the negated fade value, registers the 0x6000-0x6FFF event range and switches the timer handler table to the matching handler. */ void func_801B3E74(void) {
    if (gFadeMode == -4) {
        gEventTimerIntroStep = -D_80162D7A;
        addEventTimerRange(0x6000, 0x6FFF);
        *gEventTimer = &D_8000172C;
    }
}
