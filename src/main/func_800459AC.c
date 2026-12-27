#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8006B260 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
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

extern s32 D_8019C698;
extern void *D_8019E9AC;

s32 func_800459AC(s32 arg0) {
    s32 var_a1;
    s32 var_v0;
    s32 temp_a0;
    u8 *var_v1;

    var_v0 = 0; var_v1 = D_8019E9AC;
    var_a1 = 0;
    if (D_8019C698 > 0) {
        do {
            var_v0 += 1;
            if ((M2C_FIELD(var_v1, s32 *, 88) != 0) && (((temp_a0 = M2C_FIELD(var_v1, u16 *, 0xBE), (temp_a0 != 0)) && (arg0 & 1)) || ((temp_a0 == 0) && (arg0 & 2)))) {
                var_a1 += 1;
            }
            var_v1 += 0x120;
        } while (var_v0 < D_8019C698);
    }
    return var_a1;
}

