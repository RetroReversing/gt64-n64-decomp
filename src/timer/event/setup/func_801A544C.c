#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern void * gEventTimer;
extern s16 D_80162D7A;
extern s16 gEventTimerIntroStep;
void beginEventTypeOne(void);
void checkEventTimerSlideExit(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK addEventTimerRange(u16, u16);                    /* extern */

/* Once the fade has reached -4, queues the slide-in timers and hands the timer over to the slide exit check. */ void func_801A544C(void) {
    void *timer;

    if (gFadeMode == -4) {
        addEventTimerRange(0x4080U, 0x4081U);
        timer = gEventTimer;
        addEventTimerRange(M2C_FIELD(timer, u16 *, 0x158), M2C_FIELD(timer, u16 *, 0x15A));
        D_80162D7A = 2;
        gEventTimerIntroStep = 0;
        eventTimerAdd(&beginEventTypeOne, 0x6000, 1);
        M2C_FIELD(gEventTimer, s32 *, 0) = &checkEventTimerSlideExit;
    }
}
