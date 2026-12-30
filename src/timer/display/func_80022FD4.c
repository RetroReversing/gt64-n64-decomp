#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 gEventType;
extern s8 *gEventTimer;
extern void eventTimerFree(void);
extern void queueTextDraw(s8 *, s32, s32, u16, s32);

/**
 * Lap sign draw tick
 */
void func_80022FD4(void) {
    s32 layer;

    if (gEventType != 4) {
        layer = 6;
    } else {
        layer = 0;
    }
    queueTextDraw(gEventTimer + 0x120, (s32) *(f64 *) (gEventTimer + 0x40), (s32) *(f64 *) (gEventTimer + 0x48), (u16) layer, 1);
    *(s32 *) (gEventTimer + 0x1C) = *(s32 *) (gEventTimer + 0x1C) - 1;
    if (*(s32 *) (gEventTimer + 0x1C) <= 0) {
        *(void (**)(void)) gEventTimer = eventTimerFree;
    }
}

