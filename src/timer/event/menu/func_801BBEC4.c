#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
void onEventMenuCloseTimer(void);
void startEventTimerSlideRange(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_801BB790(M2C_UNK);                         /* extern */

/* Once func_801BB790(0) is nonzero, starts closing the event menu: sets the timer's counter to 0x10, queues onEventMenuCloseTimer, fades the screen, and switches the timer to startEventTimerSlideRange. */ void func_801BBEC4(void) {
    if (func_801BB790(0) != 0) {
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
        eventTimerAdd(&onEventMenuCloseTimer, 0x4FFF, 1);
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, s32 *, 0) = &startEventTimerSlideRange;
    }
}
