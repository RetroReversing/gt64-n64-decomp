#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_800471C8();                            /* extern */
extern s32 D_8019C6A8[];
extern s32 D_8019C6BC;

s32 func_8004744C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, u8 arg6) {
    s32 temp_v1;

    func_800471C8();
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) D_8019C6BC;
    D_8019C6BC += 1;
    M2C_FIELD(arg0, s16 *, 0xBE) = (s16) arg1;
    M2C_FIELD(arg0, s16 *, 0xB0) = (s16) arg2;
    M2C_FIELD(arg0, s16 *, 0xB2) = (s16) arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = arg4;
    M2C_FIELD(arg0, u8 *, 0xF4) = arg6;
    M2C_FIELD(arg0, f32 *, 0x50) = arg5;
    temp_v1 = *(s32 *)(D_8019C6A8[0] + (arg1 * 4));
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_v1;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_v1;
    return M2C_FIELD(arg0, s32 *, 0x14);
}

