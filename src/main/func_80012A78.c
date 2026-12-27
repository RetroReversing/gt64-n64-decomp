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

M2C_UNK func_8000D0B8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8000D550(M2C_UNK);                     /* extern */
extern void *D_800DB5D0;
extern s16 *D_8015FC08;
extern s16 D_8015FC0C;
extern M2C_UNK func_80012B24;

void func_80012A78(void) {
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) - 1);
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) < 0) {
        if (D_8015FC0C == -4) {
            func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
            D_8015FC08 = &D_8015FC0C;
        } else {
            func_8000D550(0x10);
            D_8015FC08 = &D_8015FC0C;
        }
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80012B24;
    }
}

