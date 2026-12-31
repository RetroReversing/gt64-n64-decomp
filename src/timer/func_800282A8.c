#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f64 kEventTimerLateralScaleF64;
extern void *gEventTimer;

/* Copies the vehicle's speed and steering values into the event timer, clamping the speed
 * values to their limits and scaling the two lateral values by 1.1. */
void func_800282A8(void *car) {
    f64 var_fv0;
    f64 var_fv0_2;

    M2C_FIELD(gEventTimer, f32 *, 0x148) = (f32) (M2C_FIELD(car, f32 *, 0x28) / 8);
    var_fv0 = (f64) M2C_FIELD(gEventTimer, f32 *, 0x148);
    if (var_fv0 > 4.0) {
        M2C_FIELD(gEventTimer, f32 *, 0x148) = 4.0f;
        var_fv0 = (f64) M2C_FIELD(gEventTimer, f32 *, 0x148);
    }
    if (var_fv0 < -4.0) {
        M2C_FIELD(gEventTimer, f32 *, 0x148) = -4.0f;
    }
    M2C_FIELD(gEventTimer, f32 *, 0x150) = (f32) M2C_FIELD(car, f32 *, 0x28);
    var_fv0_2 = (f64) M2C_FIELD(gEventTimer, f32 *, 0x150);
    if (var_fv0_2 > 16.0) {
        M2C_FIELD(gEventTimer, f32 *, 0x150) = 16.0f;
        var_fv0_2 = (f64) M2C_FIELD(gEventTimer, f32 *, 0x150);
    }
    if (var_fv0_2 < -16.0) {
        M2C_FIELD(gEventTimer, f32 *, 0x150) = -16.0f;
    }
    M2C_FIELD(gEventTimer, f32 *, 0x154) = (f32) ((f64) M2C_FIELD(car, f32 *, 0x54) * 1.1);
    M2C_FIELD(gEventTimer, f32 *, 0x158) = (f32) ((f64) M2C_FIELD(car, f32 *, 0x54) * 1.1);
}

