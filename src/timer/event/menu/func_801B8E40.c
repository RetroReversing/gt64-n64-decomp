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
void finishEventFadeToFree(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Waits for A or B to close the event menu. On press, it starts a 16-frame white screen fade, queues onEventMenuCloseTimer, and moves to the following state. */ void func_801B8E40(void) {
    if (padButtonsPressed & 0xC000) {
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
        eventTimerAdd(&onEventMenuCloseTimer, 0x4FFF, 1);
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, s32 *, 0) = &finishEventFadeToFree;
    }
}
