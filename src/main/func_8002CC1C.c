#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

extern void **D_800DB5D0;
extern s16 D_800E884C;
extern u16 D_800E8858;
M2C_UNK func_800015C0(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_8002C7B4();                            /* extern */
M2C_UNK func_8002C998(s32);                         /* extern */
M2C_UNK func_8003E1D4();                            /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, s32, s16);       /* extern */
extern M2C_UNK D_801608E0;
extern M2C_UNK func_8001CC50;
extern M2C_UNK func_80021F84;
extern M2C_UNK func_8002C930;
extern M2C_UNK func_8002C964;
extern M2C_UNK func_800367A8;
extern M2C_UNK func_80036840;
extern M2C_UNK func_800368D8;
extern M2C_UNK func_80036970;
extern M2C_UNK func_80037680;
extern M2C_UNK func_80037F1C;

void func_8002CC1C(s32 arg0) {
    s32 temp_s0;

    M2C_FIELD(D_800DB5D0, u16 *, 0x74) = (u16) (&D_800E8858)[arg0];
    *(M2C_UNK *)((s8 *)&D_801608E0 + (arg0 * 4)) = D_800DB5D0;
    M2C_FIELD(D_800DB5D0, u8 *, 0x119) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x119) & 0xFF0F);
    func_8002C7B4(arg0);
    M2C_FIELD(D_800DB5D0, s32 *, 0x108) = 0;
    M2C_FIELD(D_800DB5D0, s8 *, 0x80) = 0;
    func_8002C998(arg0);
    func_8003E1D4();
    temp_s0 = ((M2C_FIELD(D_800DB5D0, s32 *, 0x10) * 0x10) & 0xFFF) + 0x1000;
    if (D_800E884C < 8) {
        func_800015C0(&func_8002C930, temp_s0 + 1, 1);
    }
 else {
        func_800015C0(&func_8002C964, temp_s0 + 1, 1);
    }
    func_800015C0(&func_800367A8, temp_s0 + 2, 1);
    func_800015C0(&func_80036840, temp_s0 + 3, 1);
    func_800015C0(&func_80036970, temp_s0 + 4, 1);
    func_800015C0(&func_800368D8, temp_s0 + 5, 1);
    func_800015C0(&func_80037F1C, temp_s0 + 6, 1);
    func_800015C0(&func_80037680, temp_s0 + 7, 1);
    temp_s0 = M2C_FIELD(D_800DB5D0, s32 *, 0x10);
    temp_s0 &= 0xF;
    func_800015C0(&func_8001CC50, temp_s0 + 0x10E0, 1);
    if (D_800E884C != 0xA) {
        func_800015C0(&func_80021F84, arg0 + 0x17F0, 1);
    }
    sprintf((s8 *)D_800DB5D0 + 0x26, "ENEMY CAR%d-%d", arg0, (s16) M2C_FIELD(D_800DB5D0, u16 *, 0x74));
}

