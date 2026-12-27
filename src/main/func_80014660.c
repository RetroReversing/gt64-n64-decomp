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

M2C_UNK func_80021A58(s32, void *);                 /* extern */
M2C_UNK sprintf(s32, M2C_UNK *, s32, void *);       /* extern */
extern u16 D_80093790;
extern u8 *D_800DB5D0;

void func_80014660(s16 arg0) {
    s32 sp24;
    M2C_FIELD(D_800DB5D0, s32 *, 0x134) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x134) + 0x14D);
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x134) >= 0x022550F6) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x134) = 0x022550F6;
    }
    M2C_FIELD(D_800DB5D0, s32 *, 0x130) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x130) + 0x14D);
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x130) >= 0x022550F6) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x130) = 0x022550F6;
    }
    if (arg0 >= 0) {
        sp24 = M2C_FIELD(D_800DB5D0, s32 *, 0x14C) + (arg0 & 0x1F) * 0x10;
        func_80021A58((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x130) / 10, D_800DB5D0 + 0x138);
        switch (D_80093790) {
        case 0:
            sprintf(sp24, "^%-2d:%s", arg0 + 1, D_800DB5D0 + 0x138);
            break;
        case 1:
            sprintf(sp24, "k%-2d:%s", arg0 + 1, D_800DB5D0 + 0x138);
            break;
        case 2:
            sprintf(sp24, "l%-2d:%s", arg0 + 1, D_800DB5D0 + 0x138);
            break;
        }
    }
    func_80021A58((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x134) / 10, D_800DB5D0 + 0x138);
}

