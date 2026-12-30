#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern u8 D_801C9B4C[];
extern u8 D_801C05B8[];
void beginEventTimerTargetDim(void);
typedef s32 M2C_UNK;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *);
M2C_UNK sprintf(s32, M2C_UNK);

/* Formats the target's text into its label buffer, resets the timer's position and offset, loads the target label, and switches the timer to the target dim update. */ void func_801A7200(s32 target) {
    void *timer;

    sprintf(target + 0x26, D_801C9B4C);
    M2C_FIELD(gEventTimer, u16 *, 0x120) = 0xFFFF;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 2;
    loadEventTimerLabel(D_801C05B8);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x127;
    timer = gEventTimer;
    M2C_FIELD(timer, u8 *, 0x118) = (u8) (M2C_FIELD(timer, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = beginEventTimerTargetDim;
}

