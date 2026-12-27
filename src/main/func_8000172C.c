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
extern void *D_800E85D8;
extern M2C_UNK D_800E87D4;
extern void **D_800E87DC;
extern u16 D_800E87E0;
extern void *D_800E87FC;
extern void *D_800E8800;

void func_8000172C(void) {
    void *temp_a0;
    void *temp_v0;

    temp_v0 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 8);
    temp_a0 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 4);
    M2C_FIELD(temp_a0, M2C_UNK **, 8) = temp_v0;
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = temp_a0;
    *D_800E87DC = D_800DB5D0;
    D_800E87DC += 1;
    D_800E8800 = temp_v0;
    D_800E87FC = temp_a0;
    if ((u32) &D_800E87D4 < (u32) D_800E87DC) {
        D_800E87DC = &D_800E85D8;
    }
    D_800E87E0 -= 1;
}

