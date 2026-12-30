#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
void setupEventTimerAfterFadeOut(void);

M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* When the timer state is 1, clears it, starts a white screen fade over 16 frames and sets the callback to setupEventTimerAfterFadeOut. */ void func_801B1044(void) {
    void *temp_v0;

    temp_v0 = gEventTimer;
    if (M2C_FIELD(temp_v0, u16 *, 0x120) == 1) {
        M2C_FIELD(temp_v0, u16 *, 0x120) = 0U;
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, s32 *, 0) = &setupEventTimerAfterFadeOut;
    }
}
