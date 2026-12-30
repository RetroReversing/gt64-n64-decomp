#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
void func_801C0720(void);
void beginEventTimerTargetDim(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
/* Starts the event timer target dim: resets the timer's display fields, loads the dim label, sets the count to 0x12A, and queues beginEventTimerTargetDim as the next handler. */ void func_801A6A10(void) {
    void *temp_v0;

    M2C_FIELD(gEventTimer, s16 *, 0x120) = 4;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 0;
    loadEventTimerLabel((void *)func_801C0720);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x12A;
    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = beginEventTimerTargetDim;
}
