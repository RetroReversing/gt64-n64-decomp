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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

M2C_UNK func_8000CD84(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
s32 func_80015504();
M2C_UNK func_8001E7A4(void *);
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern u16 D_800F1410;

void func_80015C90(void) {
    s32 temp_a0;
    void *temp_t1;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, s32 **, 0xC);
    func_8000CD84("FINISH!!", 0x60, 0x94, 6, 3);
    func_8001E7A4(D_800DB5D4);
    M2C_FIELD(D_800DB5D4, s32 *, 0x108) = func_80015504();
    M2C_FIELD(D_800DB5D4, f32 *, 0x10C) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(D_800DB5D4, f32 *, 0x110) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x5C);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) -= 0x14D;
    if (((M2C_FIELD(D_800DB5D0, s32 *, 0x1C)) < 0x249F0) && (((M2C_FIELD(D_800DB5D0, s32 *, 0x1C)) < 0) || (D_800F1410 & 0xC000))) {
        D_800DB5D4 = M2C_FIELD(M2C_FIELD(D_800DB5D0, s32 **, 0xC), s32 **, 0xC);
        M2C_FIELD(D_800DB5D4, u8 *, 0x122) |= M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = -1;
    }
}

