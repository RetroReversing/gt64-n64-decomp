#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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

void func_8002FE10(f64 *, f64 *, s32, s32, s32); /* matched callee */
void func_80033820(void *); /* matched callee */
extern f64 D_800AB6E8;
extern f64 D_800AB6F0;
extern void *D_800DB5D0;

void func_800321C8(void *arg0, f32 arg1) {
    f64 sp38;
    f64 sp30;
    s16 temp_v0;

    sp38 = (f64) arg1 * D_800AB6E8 * D_800AB6F0;
    sp30 = 0.0;
    func_8002FE10(&sp30, &sp38, (s32) M2C_FIELD(arg0, s16 *, 0x178), (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0x10), 0x2710);
    M2C_FIELD(arg0, f64 *, 0x108) = sp38;
    M2C_FIELD(arg0, f64 *, 0x110) = sp38;
    M2C_FIELD(arg0, f64 *, 0x100) = sp30;
    M2C_FIELD(arg0, f64 *, 0x160) = sp30;
    M2C_FIELD(D_800DB5D0, f32 *, 0x140) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x148) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x14C) = 0.0f;
    temp_v0 = M2C_FIELD(arg0, s16 *, 0x178);
    if ((temp_v0 == 0) || (temp_v0 == 1)) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0xF9FFFFFF);
        M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x02000000);
        M2C_FIELD(arg0, s16 *, 0x178) = 2;
    }
    func_80033820(arg0);
}

