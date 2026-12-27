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

M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern M2C_UNK D_8008E8F0;
extern u8 *D_800DB5D0;
extern s16 D_8015FD54;
extern s16 D_80160852;
extern M2C_UNK func_8001E92C;
extern M2C_UNK func_800247FC;

void func_8001E864(void) {
    sprintf(D_800DB5D0 + 0x26, "REP CONTROL");
    M2C_FIELD(D_800DB5D0, s16 *, 0x22) = 4;
    func_800015C0(&func_800247FC, 0x1810, 1);
    M2C_FIELD(D_800DB5D0, f32 *, 0x128) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x12C) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x124) = 1.0f;
    M2C_FIELD(D_800DB5D0, s16 *, 0x80) = 0x3000;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x120) = &D_8008E8F0;
    D_8015FD54 = 0;
    D_80160852 = 4;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8001E92C;
}

