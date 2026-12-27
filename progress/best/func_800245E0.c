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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_8000C25C(f64, f64);                        /* extern */
f32 func_8004FD40(f32);                             /* extern */
extern f64 D_800AAE10;

f64 func_800245E0(void *arg0) {
    f64 temp_fa0;
    f64 temp_fa1;
    f64 temp_fv0;
    f64 temp_fv1;
    f64 var_fs0;

    temp_fv0 = M2C_FIELD(arg0, f64 *, 8) - M2C_FIELD(arg0, f64 *, 0x20);
    temp_fv1 = M2C_FIELD(arg0, f64 *, 0x20) - M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x34));
    temp_fa1 = (temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1);
    temp_fa0 = M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x34)) - M2C_FIELD(arg0, f64 *, 0x10);
    if (temp_fa1 != 0.0) {
        var_fs0 = (f64) (func_8004FD40((f32) ((f64) (func_8000C25C(temp_fa0 * temp_fa0, temp_fa1) / 180.0f) * D_800AAE10)) * 240.0f);
    }
 else {
        var_fs0 = 0.0;
    }
    return var_fs0;
}
