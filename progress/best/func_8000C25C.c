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

f64 func_8000C458(f64); /* matched callee */
extern f32 D_80066980;
extern f64 D_800AA658;
extern f64 D_800AA660;
extern f64 D_800AA668;
extern f64 D_800AA670;

f32 func_8000C25C(f64 arg0, f64 arg1, f32 arg3, f32 arg2) {
    s32 sp2C;
    f32 sp24;
    f32 sp20;
    f32 var_fv1;
    f64 temp_fa1;
    f64 temp_fv0;
    f64 temp_fv0_2;
    s32 temp_cond;
    s32 var_t8;
    s32 var_v1;
    u8 *var_v0;

    if (arg1 == 0.0) {
        if (arg0 >= 0.0) {
            return 90.0f;
        }
        return 270.0f;
    }
    if (arg0 == 0.0) {
        if (arg1 >= 0.0) {
            return 0.0f;
        }
        return 180.0f;
    }
    sp2C = 0;
    arg2 = arg3;
    arg3 = (f32) arg1;
    temp_fv0 = func_8000C458(arg0);
    sp20 = 0.0;
    sp24 = M2C_BITWISE(f32, temp_fv0);
    temp_fv0_2 = func_8000C458((f64) arg2);
    var_v1 = sp2C;
    temp_fa1 = (f64) arg2;
    if ((f64) D_80066980 < D_800AA658) {
        var_v0 = (var_v1 * 8) + &D_80066980;
loop_10:
        var_t8 = var_v1 * 8;
        if (!((f32) (M2C_BITWISE(f64, sp20) / temp_fv0_2) <= M2C_FIELD(var_v0, f32 *, 4))) {
            var_v1 += 1;
            temp_cond = (f64) M2C_FIELD(var_v0, f32 *, 8) < D_80066980;
            var_v0 += 8;

            goto loop_10;
        }
    }
 else {
block_12:
        var_t8 = var_v1 * 8;
    }
    var_fv1 = *(&D_80066980 + var_t8);
    if ((temp_fa1 < 0.0) && (arg0 > 0.0)) {
        var_fv1 = (f32) (D_800AA660 - (f64) var_fv1);
    }
    if ((temp_fa1 < 0.0) && (arg0 < 0.0)) {
        var_fv1 = (f32) ((f64) var_fv1 + D_800AA668);
    }
    if ((temp_fa1 > 0.0) && (arg0 < 0.0)) {
        var_fv1 = (f32) (D_800AA670 - (f64) var_fv1);
    }
    return var_fv1;
}
