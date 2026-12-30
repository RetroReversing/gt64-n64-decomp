#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s32 gEventCountdown;
extern s16 D_801CB11A;
extern s32 * gEventTimer;
void eventTimerMenuConfirm(void);
void eventTimerMenuNavigate(void);

M2C_UNK drawEventMenu();                            /* extern */

/* Draws the event menu each frame. While no screen fade runs, switches to confirm once the countdown is spent (setting D_801CB11A to 2), otherwise to navigate. */ void func_801B05CC(void) {
    drawEventMenu();
    if (gFadeMode == 0) {
        if (gEventCountdown <= 0) {
            D_801CB11A = 2;
            *gEventTimer = &eventTimerMenuConfirm;
        } else {
            *gEventTimer = &eventTimerMenuNavigate;
        }
    }
}
