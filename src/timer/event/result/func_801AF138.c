#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 D_800E8882;
extern s32 * gEventTimer;
void tickEventMenuFade(void);
void eventTimerResultUpdate(void);

M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK drawEventMenu();                            /* extern */

/* Draws the event menu each frame. If D_800E8882 is set, fades the screen and moves to the next state; otherwise it moves to the result update. */ void func_801AF138(void) {
    drawEventMenu();
    if (D_800E8882 != 0) {
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        *gEventTimer = &tickEventMenuFade;
        return;
    }
    *gEventTimer = &eventTimerResultUpdate;
}
