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

void func_8002FE10(f64 *, f64 *, s32, s32, s32); /* matched callee */
void *func_80031B90(s16, void **);                  /* extern */
extern f64 D_800ABCD8;
extern f64 D_800ABCE0;
extern void *D_800DB5D0;

void func_8003D84C(u8 arg0, f32 arg1) {
    u8 *temp_v0;
    u8 *temp_t1;
    u8 *temp_v1;
    void *sp2C;
    void *sp28;
    void *sp24;
    f64 temp_fv0;
    f64 temp_fv0_2;

    temp_v0 = func_80031B90(M2C_FIELD(D_800DB5D0, s16 *, 0x22), &D_800DB5D0);
    M2C_FIELD(temp_v0, f64 *, 0x3B8) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);

    M2C_FIELD(temp_v0, f64 *, 0x3C0) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_v0, f32 *, 0x3C8) = 0.0f;
    temp_t1 = temp_v0 + 8;
    temp_v1 = temp_v0 + 0xB0;
*(float *) ((char *) temp_v0 + 0x3cc) = 0.0f;
    M2C_FIELD(temp_v0, f64 *, 0x48) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_v0, f64 *, 0x50) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_v0, f64 *, 0xF0) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_v0, f64 *, 0xF8) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    if (arg0 == 3) {
        M2C_FIELD(temp_v0, s16 *, 0x178) = (s16) arg0;
        M2C_FIELD(temp_v0, s16 *, 0x17A) = (s16) arg0;
    }
    if (arg0 != 0) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x02000000);
    }
 else {
        M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x04000000);
    }
    temp_fv0 = (f64) (f32) ((f64) arg1 * D_800ABCD8 * D_800ABCE0);
    M2C_FIELD(temp_v1, f64 *, 0x58) = temp_fv0;
    M2C_FIELD(temp_t1, f64 *, 0x58) = temp_fv0;
    sp28 = temp_t1;
    sp2C = temp_v0;
    sp24 = temp_v1;
    func_8002FE10(temp_t1 + 0x50, temp_t1 + 0x58, (s32) M2C_FIELD(temp_v0, s16 *, 0x178), (s32) M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0), u16 *, 0x10), 0x2710);
    func_8002FE10(temp_v1 + 0x50, temp_v1 + 0x58, (s32) M2C_FIELD(temp_v0, s16 *, 0x178), (s32) M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0), u16 *, 0x10), 0x2710);
    M2C_FIELD(temp_t1, f64 *, 0x60) = (f64) M2C_FIELD(temp_t1, f64 *, 0x58);
    temp_fv0_2 = M2C_FIELD(temp_v1, f64 *, 0x58);
    M2C_FIELD(temp_v1, f64 *, 0x68) = 0.0;
    M2C_FIELD(temp_v1, f64 *, 0x60) = temp_fv0_2;
    M2C_FIELD(temp_v0, f64 *, 0x158) = temp_fv0_2;
    M2C_FIELD(temp_v0, f64 *, 0x160) = (f64) M2C_FIELD(temp_v1, f64 *, 0x50);
    M2C_FIELD(temp_v0, f64 *, 0x168) = (f64) M2C_FIELD(temp_v1, f64 *, 0x50);
}

