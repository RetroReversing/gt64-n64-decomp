#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void func_8000E04C(void *); /* matched callee */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern M2C_UNK D_8008F194;
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern M2C_UNK func_80020938;

void func_80020830(void) {
    sprintf(D_800DB5D0 + 0x26, "Rev Meter");
    D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    func_8000E04C(&D_8008F194);
    M2C_FIELD(D_800DB5D0, f64 *, 0x50) = M2C_FIELD(D_800DB5D4, f64 *, 0x50);

    M2C_FIELD(D_800DB5D0, u16 *, 0x80) += M2C_FIELD(D_800DB5D4, u16 *, 0x80);
    M2C_FIELD(D_800DB5D0, u16 *, 0x80) += 0x10;
    M2C_FIELD(D_800DB5D0, u8 *, 0x82) |= 0x40;
    M2C_FIELD(D_800DB5D0, s16 *, 0x76) = 0x86;
    M2C_FIELD(D_800DB5D0, u8 *, 0x118) |= 0x80;
    M2C_FIELD(D_800DB5D0, f32 *, 0x120) = 0.0f;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80020938;
}

