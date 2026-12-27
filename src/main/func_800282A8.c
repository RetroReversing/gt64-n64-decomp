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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f64 D_800AB170;
extern void *D_800DB5D0;

void func_800282A8(void *arg0) {
    f64 var_fv0;
    f64 var_fv0_2;

    M2C_FIELD(D_800DB5D0, f32 *, 0x148) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) / 8);
    var_fv0 = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x148);
    if (var_fv0 > 4.0) {
        M2C_FIELD(D_800DB5D0, f32 *, 0x148) = 4.0f;
        var_fv0 = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x148);
    }
    if (var_fv0 < -4.0) {
        M2C_FIELD(D_800DB5D0, f32 *, 0x148) = -4.0f;
    }
    M2C_FIELD(D_800DB5D0, f32 *, 0x150) = (f32) M2C_FIELD(arg0, f32 *, 0x28);
    var_fv0_2 = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x150);
    if (var_fv0_2 > 16.0) {
        M2C_FIELD(D_800DB5D0, f32 *, 0x150) = 16.0f;
        var_fv0_2 = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x150);
    }
    if (var_fv0_2 < -16.0) {
        M2C_FIELD(D_800DB5D0, f32 *, 0x150) = -16.0f;
    }
    M2C_FIELD(D_800DB5D0, f32 *, 0x154) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x54) * 1.1);
    M2C_FIELD(D_800DB5D0, f32 *, 0x158) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x54) * 1.1);
}

