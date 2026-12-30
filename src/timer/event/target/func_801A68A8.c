#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
void func_801C06E4(void);
void beginEventTimerTargetDim(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
/* Switches the event timer into target dim mode: resets its cursor, loads the label, sets its position and flag bit, and installs beginEventTimerTargetDim as the update callback. */ void func_801A68A8(void) {
    void *temp_v0;

    M2C_FIELD(gEventTimer, s16 *, 0x120) = 1;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 0;
    loadEventTimerLabel((void *)func_801C06E4);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x127;
    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = beginEventTimerTargetDim;
}
