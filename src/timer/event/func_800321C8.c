#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void storeMotionSpeed(f64 *, f64 *, s32, s32, s32); /* matched callee */
void updateMotionRange(void *); /* matched callee */
extern f64 kEventSpeedUnitScaleF64;
extern f64 kEventMaxSpeedFactorF64;
extern void *gEventTimer;

/* Sets an event actor's speed from a scale factor, clamps it via storeMotionSpeed, and marks its mode bits. */ void func_800321C8(void *actor, f32 scale) {
    f64 maxSpeed;
    f64 curSpeed;
    s16 mode;

    maxSpeed = (f64) scale * kEventSpeedUnitScaleF64 * kEventMaxSpeedFactorF64;
    curSpeed = 0.0;
    storeMotionSpeed(&curSpeed, &maxSpeed, (s32) M2C_FIELD(actor, s16 *, 0x178), (s32) M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0), u16 *, 0x10), 0x2710);
    M2C_FIELD(actor, f64 *, 0x108) = maxSpeed;
    M2C_FIELD(actor, f64 *, 0x110) = maxSpeed;
    M2C_FIELD(actor, f64 *, 0x100) = curSpeed;
    M2C_FIELD(actor, f64 *, 0x160) = curSpeed;
    M2C_FIELD(gEventTimer, f32 *, 0x140) = 0.0f;
    M2C_FIELD(gEventTimer, f32 *, 0x148) = 0.0f;
    M2C_FIELD(gEventTimer, f32 *, 0x14C) = 0.0f;
    mode = M2C_FIELD(actor, s16 *, 0x178);
    if ((mode == 0) || (mode == 1)) {
        M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) & 0xF9FFFFFF);
        M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) | 0x02000000);
        M2C_FIELD(actor, s16 *, 0x178) = 2;
    }
    updateMotionRange(actor);
}

