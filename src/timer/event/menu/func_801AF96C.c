#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s32 * gEventTimer;
void pollEventMenuConfirm(void);

M2C_UNK drawEventMenu();                            /* extern */

/**
 * Ticks the event menu fade-in.
 */
void func_801AF96C(void) {
    drawEventMenu();
    if (gFadeMode == 0) {
        *gEventTimer = &pollEventMenuConfirm;
    }
}
