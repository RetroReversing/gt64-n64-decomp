#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
extern u8 eventTimerMsgQueue[];
void eventTimerAdvanceState(void);

M2C_UNK osSendMesg(M2C_UNK, void *, M2C_UNK);       /* extern */

/**
 * Marks the event timer state as 3 and posts a message so the timer task picks it up.
 */
void func_801BD6A0(void) {
    u8 *timer;

    timer = gEventTimer;
    M2C_FIELD(timer, s16 *, 0x12C) = 3;
    osSendMesg(&eventTimerMsgQueue, timer + 0x12C, 1);
    M2C_FIELD(gEventTimer, s32 *, 0) = &eventTimerAdvanceState;
}
