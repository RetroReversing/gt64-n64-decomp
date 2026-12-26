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

f32 func_8005BB70(void *arg0, s32 arg1) {
    f32 var_fv1;
    f64 temp_fv0;

    M2C_FIELD(arg0, f32 *, 0x14) += (M2C_FIELD(arg0, f32 *, 0x10) * (f32) arg1);
    temp_fv0 = (f64) M2C_FIELD(arg0, f32 *, 0x14);
    if (temp_fv0 > 2.0) {
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) (temp_fv0 - 4.0);
    } else {
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) temp_fv0;
    }
    var_fv1 = M2C_FIELD(arg0, f32 *, 0x14);
    if (var_fv1 < 0.0f) {
        var_fv1 = -var_fv1;
    }
    return M2C_FIELD(arg0, f32 *, 0x1C) * (f32) ((f64) var_fv1 - 1.0);
}
