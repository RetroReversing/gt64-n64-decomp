#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 padButtonsPressed;
extern void * gEventTimer;
void onEventMenuCloseTimer(void);
void armEventTimerFadeOut(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* When A or B is pressed, starts closing the event menu: sets a 16-frame countdown, queues onEventMenuCloseTimer, starts a screen fade and moves to the next state. */ void func_801B9F5C(void) {
    if (padButtonsPressed & 0xC000) {
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
        eventTimerAdd(&onEventMenuCloseTimer, 0x4FFF, 1);
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, s32 *, 0) = &armEventTimerFadeOut;
    }
}
