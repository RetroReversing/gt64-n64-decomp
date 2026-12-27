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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_8004FD40(f32);                             /* extern */
extern char D_80092BC0[];
extern f32 D_800AB798;
extern f32 D_800AB7A4;

f64 func_80033530(f64 arg0, f64 arg1, f32 arg2, f32 arg3, f64 arg4, s32 arg5, s32 arg6) {
    f64 sp20;
    void *sp1C;
    f64 temp_ft4;
    f64 temp_ft4_2;
    f64 temp_ft5;
    f64 temp_ft5_2;
    f64 var_fa1;
    f64 var_fv0;
    f64 var_fv1;
    f64 var_fv1_2;
    f64 var_fv1_3;
    f64 var_fv1_4;
    void *temp_v0;
    void *temp_v0_2;

    var_fa1 = arg1;
    if (var_fa1 < arg0) {
        temp_v0 = (arg6 << 5) + D_80092BC0;
        temp_ft4 = arg0 - var_fa1;
        temp_ft5 = (f64) M2C_FIELD(temp_v0, f32 *, 0);
        if (temp_ft4 <= temp_ft5) {
            var_fa1 += temp_ft4;
        }
 else {
            sp1C = temp_v0;

            arg3 = (f32) var_fa1;
            sp20 = temp_ft4;
            var_fv1 = (f64) func_8004FD40((f32) ((f64) ((f32) ((temp_ft4 - temp_ft5) * (f64) M2C_FIELD(temp_v0, f32 *, 4)) / 180.0f) * M2C_BITWISE(f64, D_800AB798))) * (f64) M2C_FIELD(temp_v0, f32 *, 8);
            if (var_fv1 < 1.0) {
                var_fv1 = 1.0;
            }
            if (var_fv1 == 0.0) {
                var_fv1_2 = 0.0;
            }
 else {
                var_fv1_2 = temp_ft4 / var_fv1;
            }
            var_fa1 = (f64) arg2 + var_fv1_2;
        }
        var_fv0 = (f64) M2C_FIELD(temp_v0, f32 *, 0xC);
        if (var_fv0 < (var_fa1 - arg4)) {
            goto block_23;
        }
    }
 else if (arg0 < var_fa1) {
        temp_v0_2 = (arg6 << 5) + D_80092BC0;
        temp_ft4_2 = var_fa1 - arg0;
        temp_ft5_2 = (f64) M2C_FIELD(temp_v0_2, f32 *, 0x10);
        if (temp_ft4_2 <= temp_ft5_2) {


        }
 else {
            sp1C = temp_v0_2;

            arg3 = (f32) var_fa1;
            sp20 = temp_ft4_2;
            var_fv1_3 = (f64) func_8004FD40((f32) ((f64) ((f32) ((temp_ft4_2 - temp_ft5_2) * (f64) M2C_FIELD(temp_v0_2, f32 *, 0x14)) / 180.0f) * M2C_BITWISE(f64, D_800AB7A4))) * (f64) M2C_FIELD(temp_v0_2, f32 *, 0x18);
            if (var_fv1_3 < 1.0) {
                var_fv1_3 = 1.0;
            }

            if (var_fv1_3 == 0.0) {
                var_fv1_4 = 0.0;
            }
 else {
                var_fv1_4 = temp_ft4_2 / var_fv1_3;
            }
            var_fa1 = (f64) arg2 - var_fv1_4;
        }
        if (var_fa1 < 0.0) {
block_23:
            var_fa1 = var_fv0;
        }
    }
    return var_fa1;
}
