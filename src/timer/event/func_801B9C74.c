#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 padButtonsPressed;
extern s32 * gEventTimer;
void onEventFadeDone(void);

M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Waits for A or B to be pressed; then plays the confirm sound, fades the screen out, and switches the timer to its next step. */ void func_801B9C74(void) {
    if (padButtonsPressed & 0xC000) {
        sfxStart(4, 1, 0x80);
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        *gEventTimer = &onEventFadeDone;
    }
}
