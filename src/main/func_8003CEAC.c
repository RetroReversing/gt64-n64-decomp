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

M2C_UNK func_800433C8(s16, M2C_UNK);                /* extern */
extern void *D_800DB5D0;

void func_8003CEAC(void *arg0) {
    u32 temp_t8;

    temp_t8 = (u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E8), s32 *, 0x18) << 0x12) >> 0x1C;
    if ((temp_t8 == 5) || (temp_t8 == 7)) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x40000);
        func_800433C8((s16) (M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1), 0x7F);
        return;
    }
    M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0xFFFBFFFF);
    func_800433C8((s16) (M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1), 1);
}

