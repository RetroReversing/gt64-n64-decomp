#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern u8 D_801C9B68[];
void func_801C05E0(void);
void beginEventTimerTargetDim(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
M2C_UNK sprintf(s32, M2C_UNK);                      /* extern */

/* Writes the default label into a new event timer, sets its start state, loads the label with the target callback, and hands off to beginEventTimerTargetDim. */ void func_801A732C(s32 timer) {
    void *timerState;

    sprintf(timer + 0x26, D_801C9B68);
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 1;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 2;
    loadEventTimerLabel((void *)func_801C05E0);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x13C;
    timerState = gEventTimer;
    M2C_FIELD(timerState, u8 *, 0x118) = (u8) (M2C_FIELD(timerState, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = beginEventTimerTargetDim;
}
