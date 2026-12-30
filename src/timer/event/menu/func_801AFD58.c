#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s32 * gEventTimer;
void updateEventMenuTick(void);

M2C_UNK drawEventMenu();                            /* extern */

/* Draws the event menu each frame while the screen fade runs, then hands the timer over to updateEventMenuTick once the fade is idle. */ void func_801AFD58(void) {
    drawEventMenu();
    if (gFadeMode == 0) {
        *gEventTimer = &updateEventMenuTick;
    }
}
