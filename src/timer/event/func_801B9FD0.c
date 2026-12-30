#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s32 * gEventTimer;
void onEventTimerFadeOut(void);

M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */

/* If the screen fade is at mode -4, adds the 0x4800-0x4FFF timer range and installs onEventTimerFadeOut as the event timer callback. */ void func_801B9FD0(void) {
    if (gFadeMode == -4) {
        addEventTimerRange(0x4800, 0x4FFF);
        *gEventTimer = &onEventTimerFadeOut;
    }
}
