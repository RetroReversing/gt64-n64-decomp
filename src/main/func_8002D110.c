#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

M2C_UNK func_800015C0(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_8002C7B4(M2C_UNK);                     /* extern */
M2C_UNK func_8003E1D4();                            /* extern */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern f32 D_800AB2E0;
extern f32 D_800AB2E4;
extern f32 D_800AB2E8;
extern f32 D_800AB2EC;
extern f64 D_800AB2F0;
extern u8 *D_800DB5D0;
extern u16 D_800E8850;
extern void *D_801608E0;
extern M2C_UNK D_80162758;
extern M2C_UNK func_8001E99C;
extern M2C_UNK func_8001F4BC;
extern M2C_UNK func_8002C964;
extern M2C_UNK func_8002D698;
extern M2C_UNK func_800367A8;
extern M2C_UNK func_80036840;
extern M2C_UNK func_800368D8;
extern M2C_UNK func_80036970;
extern M2C_UNK func_80037680;
extern M2C_UNK func_80037F1C;

void func_8002D110(void) {
    s32 temp_s0;

    sprintf(D_800DB5D0 + 0x26, "DEMO CAR");
    M2C_FIELD(D_800DB5D0, s16 *, 0x22) = 1;
    D_801608E0 = D_800DB5D0;
    M2C_FIELD(D_800DB5D0, u16 *, 0x74) = (u16) D_800E8850;
    func_8002C7B4(0);
    M2C_FIELD(D_800DB5D0, s32 *, 0x108) = 0;
    M2C_FIELD(D_800DB5D0, s8 *, 0x80) = 0;
    M2C_FIELD(&D_80162758, s8 *, 0) = 0;
    M2C_FIELD(&D_80162758, s16 *, 0xC) = 0;
    M2C_FIELD(&D_80162758, f32 *, 0x48) = (f32) 1.1f;
    M2C_FIELD(&D_80162758, f32 *, 0x4C) = (f32) 1.1f;
    M2C_FIELD(&D_80162758, f32 *, 0x50) = (f32) 1.1f;
    M2C_FIELD(&D_80162758, f32 *, 0x54) = (f32) 69.23077f;
    M2C_FIELD(&D_80162758, f32 *, 0x58) = (f32) 103.07692f;

    M2C_FIELD(&D_80162758, f32 *, 0x60) = (f32) 0.4f;
    M2C_FIELD(&D_80162758, f32 *, 0x5C) = (f32) 0.4f;
    M2C_FIELD(&D_80162758, f32 *, 0x5C) = 0.4f;

M2C_FIELD(&D_80162758, s32 *, 0x18) = 0;
    M2C_FIELD(&D_80162758, f32 *, 0x64) = (f32) (D_800AB2F0 / ((f64) M2C_FIELD(&D_80162758, f32 *, 0x58) - 200.0));
*(float *) ((char *) &D_80162758 + 0x70) = 0.0f;
M2C_FIELD(&D_80162758, f32 *, 0x6C) = 1.0f;
    func_8003E1D4();
    temp_s0 = ((M2C_FIELD(D_800DB5D0, u32 *, 0x10) * 0x10U) & 0xFFF) + 0x1000;
    func_800015C0(&func_8002C964, temp_s0 + 1, 1);
    func_800015C0(&func_800367A8, temp_s0 + 2, 1);
    func_800015C0(&func_80036840, temp_s0 + 3, 1);
    func_800015C0(&func_80036970, temp_s0 + 4, 1);
    func_800015C0(&func_800368D8, temp_s0 + 5, 1);
    func_800015C0(&func_80037F1C, temp_s0 + 6, 1);
    func_800015C0(&func_80037680, temp_s0 + 7, 1);
    func_800015C0(&func_8001F4BC, temp_s0 + 0xF, 1);
    func_800015C0(&func_8001E99C, 0x1801, 1);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8002D698;
}

