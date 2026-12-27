#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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
extern s32 D_800935BC[];
extern s32 D_800935CC[];
extern void *D_800DB5D0;

void func_8003BF7C(u16 arg0, u16 arg1) {
    u16 kind;

    kind = arg1;
    switch (kind) {
    case 4:
        *(s32 *)((s8 *)D_800DB5D0 + 0x174) |= D_800935BC[arg0];
        *(s32 *)((s8 *)D_800DB5D0 + 0x170) |= 0x10000;
        return;
    case 2:
        *(s32 *)((s8 *)D_800DB5D0 + 0x174) |= D_800935CC[arg0];
        *(s32 *)((s8 *)D_800DB5D0 + 0x170) |= 0x10000;
        return;
    case 0:
    case 1:
    case 3:
    case 5:
    default:
        return;
    }
}

