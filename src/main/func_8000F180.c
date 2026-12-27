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

void func_8000F180(void) {
    s16 var_t6;
    s16 var_v0;
    u32 temp_a0;

    var_v0 = (s16) (s32) M2C_FIELD(D_800DB5D0, f64 *, 0x40);
    if (var_v0 < 0) {
        do {
            var_v0 += *M2C_FIELD(D_800DB5D0, u16 **, 0x88);
        } while (var_v0 < 0);
        goto block_6;
    }
    temp_a0 = *M2C_FIELD(D_800DB5D0, u16 **, 0x88);
    var_t6 = ((u16) var_v0) << 5;
    if (var_v0 >= (s32) temp_a0) {
        do {
            var_v0 -= temp_a0;
        } while (var_v0 >= (s32) temp_a0);
block_6:
        var_t6 = ((u16) var_v0) << 5;
    }
    M2C_FIELD(D_800DB5D0, s16 *, 0xA8) = var_t6;
}

