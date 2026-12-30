#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
void func_801C06F8(void);
void beginEventTimerTargetDim(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
/* Puts gEventTimer into the target-dim state: sets the state and display fields, marks the label visible, and installs beginEventTimerTargetDim as the update callback. */ void func_801A6920(void) {
    void *timer;

    M2C_FIELD(gEventTimer, s16 *, 0x120) = 2;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 0;
    loadEventTimerLabel((void *)func_801C06F8);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x128;
    timer = gEventTimer;
    M2C_FIELD(timer, u8 *, 0x118) = (u8) (M2C_FIELD(timer, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = beginEventTimerTargetDim;
}
