#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * eventTimerTarget;
extern void * gEventTimer;
extern u8 D_801C0CB8[];
void runEventTimerCountdown(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
/* Same slide setup as beginEventTimerSlide, compiled from a different call path: loads the label, copies the target's slide value, and moves the timer 288 units in the direction given. */ void func_801AC90C(void) {
    s8 temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    eventTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    loadEventTimerLabel((void *)D_801C0CB8);
    M2C_FIELD(gEventTimer, u16 *, 0x76) = (u16) M2C_FIELD(eventTimerTarget, u16 *, 0x152);
    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    temp_a0 = M2C_FIELD(eventTimerTarget, s8 *, 0x151);
    if (temp_a0 == 1) {
        temp_v0_2 = gEventTimer;
        M2C_FIELD(temp_v0_2, f64 *, 0x40) = (f64) (M2C_FIELD(temp_v0_2, f64 *, 0x40) - 288.0);
        M2C_FIELD(gEventTimer, f32 *, 0x68) = 16.0f;
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x120;
    } else if (temp_a0 == -1) {
        temp_v0_3 = gEventTimer;
        M2C_FIELD(temp_v0_3, f64 *, 0x40) = (f64) (M2C_FIELD(temp_v0_3, f64 *, 0x40) + 288.0);
        M2C_FIELD(gEventTimer, f32 *, 0x68) = -16.0f;
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x120;
    }
    M2C_FIELD(gEventTimer, s32 *, 0) = runEventTimerCountdown;
}
