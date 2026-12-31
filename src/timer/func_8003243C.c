#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

s32 guRandom(void);                    /* extern */
extern f64 kEventJitterRangeSentinel_f64;
extern f64 kJitterRangeSentinelF64;
extern void *gEventTimer;

/* Stores the event timer's shake mode and the absolute x and y shake ranges. Unless the flag 0x400000 is set, the x offset is jittered at two special range values. */
void func_8003243C(u8 mode, f32 rangeX, f32 rangeY) {

    M2C_FIELD(gEventTimer, s8 *, 0x164) = mode;
    if (rangeX < 0.0f) {
        M2C_FIELD(gEventTimer, f32 *, 0x160) = (f32) -rangeX;
    } else {
        M2C_FIELD(gEventTimer, f32 *, 0x160) = rangeX;
    }
    if (rangeY < 0.0f) {
        M2C_FIELD(gEventTimer, f32 *, 0x15C) = (f32) -rangeY;
    } else {
        M2C_FIELD(gEventTimer, f32 *, 0x15C) = rangeY;
    }
    if (!(M2C_FIELD(gEventTimer, s32 *, 0x170) & 0x400000)) {
        if (kEventJitterRangeSentinel_f64 == (f64)rangeX) {
            M2C_FIELD(gEventTimer, f32 *, 0x160) += (f32) ((guRandom() % 100) - 0x32);
        } else if (kJitterRangeSentinelF64 == (f64)rangeX) {
            M2C_FIELD(gEventTimer, f32 *, 0x160) -= (f32) (guRandom() % 200);
        }
    }
}

