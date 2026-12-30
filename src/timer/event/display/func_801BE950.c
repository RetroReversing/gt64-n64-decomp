#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
extern u16 gEventTimerStep;
extern u16 padButtonsPressed;
void passOverlayTableToChild(void);

M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Counts the event timer down by the frame step. When it runs out, or START is pressed, starts the screen fade and hands off to the next state callback. */ void func_801BE950(void) {
    void *temp_v0;

    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x1C) - gEventTimerStep);
    if ((M2C_FIELD(gEventTimer, s32 *, 0x1C) <= 0) || (padButtonsPressed & 0x8000)) {
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, s32 *, 0) = &passOverlayTableToChild;
    }
}
