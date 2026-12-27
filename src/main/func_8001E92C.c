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

extern void *D_800DB5D0;
extern u16 D_8015FD54;
extern u8 D_80160850;
extern s16 D_80160852;
extern M2C_UNK D_801608E0;

void func_8001E92C(void) {
    void *temp_v0;

    if (D_80160850 & 3) {
        temp_v0 = *(&D_801608E0 + D_8015FD54);
        M2C_FIELD(temp_v0, f32 *, 0x10C) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
        M2C_FIELD(temp_v0, f32 *, 0x110) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x5C);
        D_80160852 = 3;
        return;
    }
    D_80160852 = 4;
}

