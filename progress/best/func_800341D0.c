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

extern f64 D_800AB810;
extern f64 D_800AB818;

f64 func_800341D0(f32 arg0, f64 *arg1, M2C_UNK arg2, f64 arg3, int arg5, int arg4) {
    f32 var_fa0;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 temp_fv1_4;
    f64 temp_fv1_5;
    f64 var_fv0;
    f64 var_fv0_2;
    f64 var_fv0_3;

    var_fa0 = arg0;
    if (var_fa0 < 0.0f) {
        temp_fv1 = *arg1;
        if (temp_fv1 > 0.0) {
            var_fa0 = (f32) (2.0 * (f64) var_fa0);
        }
        if (arg3 > 0.0) {
            var_fa0 = (f32) (2.0 * (f64) var_fa0);
        }
        *arg1 = (*arg1) + ((double) var_fa0);
        temp_fv1_2 = *arg1;
        if (temp_fv1_2 < 0.0) {
            var_fv0 = -temp_fv1_2;
        }
 else {
            var_fv0 = temp_fv1_2;
        }
        if (var_fv0 > 30.0) {
            *arg1 = -30.0;
            return *arg1;
        }
        /* Duplicate return node #25. Try simplifying control flow for better match */
        return *arg1;
    }
    if (var_fa0 > 0.0f) {
        temp_fv1_3 = *arg1;
        if (temp_fv1_3 < 0.0) {
            var_fa0 = (f32) (2.0 * (f64) var_fa0);
        }
        if (arg3 < 0.0) {
            var_fa0 = (f32) (2.0 * (f64) var_fa0);
        }
        *arg1 = (*arg1) + ((double) var_fa0);
        temp_fv1_4 = *arg1;
        if (temp_fv1_4 < 0.0) {
            var_fv0_2 = -temp_fv1_4;
        }
 else {
            var_fv0_2 = temp_fv1_4;
        }
        if (var_fv0_2 > 30.0) {
            *arg1 = 30.0;
            return *arg1;
        }
        /* Duplicate return node #25. Try simplifying control flow for better match */
        return *arg1;
    }
    *arg1 *= D_800AB810;
    temp_fv1_5 = *arg1;
    if (temp_fv1_5 < 0.0) {
        var_fv0_3 = -temp_fv1_5;
    }
 else {
        var_fv0_3 = temp_fv1_5;
    }
    if (var_fv0_3 < D_800AB818) {
        *arg1 = 0.0f;
    }
    return *arg1;
}
