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
/* its saved C fitted to the target by autopilot */
extern s32 gWheelSurfaceFlagBits[];
extern s32 gWheelSurfaceBit_Type2[];
extern void *gEventTimer;

/* Sets this wheel's surface bit in the vehicle state for surface types 2 and 4; other surface types leave the state unchanged. */ void func_8003BF7C(u16 wheel, u16 surfaceType) {
    u16 kind;

    kind = surfaceType;
    switch (kind) {
    case 4:
        *(s32 *)((s8 *)gEventTimer + 0x174) |= gWheelSurfaceFlagBits[wheel];
        *(s32 *)((s8 *)gEventTimer + 0x170) |= 0x10000;
        return;
    case 2:
        *(s32 *)((s8 *)gEventTimer + 0x174) |= gWheelSurfaceBit_Type2[wheel];
        *(s32 *)((s8 *)gEventTimer + 0x170) |= 0x10000;
        return;
    case 0:
    case 1:
    case 3:
    case 5:
    default:
        return;
    }
}

