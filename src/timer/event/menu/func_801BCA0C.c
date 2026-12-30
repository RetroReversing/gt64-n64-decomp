#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gEventType;
extern u16 gEventTimerRanking;
extern void * gEventTimer;
void onEventMenuCloseTimer(void);
void beginEventTimerSlideOut(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_801BB790(s32);                             /* extern */

/* Once the chosen menu slot is ready, starts closing the event menu: sets the close timer, queues the close timer task, and switches to the close callback. */ void func_801BCA0C(void) {
    s32 slot;

    slot = 0;
    if (gEventType != 5) {
        slot = gEventTimerRanking - 1;
        if (slot == 2) {
            slot = 0;
        }
    }
    if (func_801BB790(slot) != 0) {
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
        eventTimerAdd(&onEventMenuCloseTimer, 0x4FFF, 1);
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, s32 *, 0) = &beginEventTimerSlideOut;
    }
}
