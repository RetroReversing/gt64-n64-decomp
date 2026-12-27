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

extern s32 D_80114580;
extern u16 D_80114588;

s16 func_800201F8(s16 *arg0, M2C_UNK arg2, f64 arg3, f64 arg4) {
    f64 temp_fs0;
    f64 temp_fs0_2;
    f64 temp_fs0_3;
    f64 temp_fs0_4;
    f64 temp_fs0_5;
    f64 temp_fs0_6;
    f64 temp_fs0_7;
    f64 temp_fs0_8;
    f64 temp_fs1;
    f64 temp_fs1_2;
    f64 temp_fs1_3;
    f64 temp_fs1_4;
    f64 temp_fs1_5;
    f64 temp_fs1_6;
    f64 temp_fs1_7;
    f64 temp_fs1_8;
    f64 temp_fv0;
    f64 temp_fv1;
    f64 var_ft5;
    s16 var_a3;
    s16 var_a3_2;
    s16 var_a3_3;
    s16 var_a3_4;
    s16 var_a3_5;
    s16 var_a3_6;
    s16 var_a3_7;
    s16 var_a3_8;
    s16 var_a3_9;
    s16 var_v1;
    s32 var_a2;
    s32 var_t0;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a1_6;
    void *temp_a1_7;
    void *temp_a1_8;
    void *temp_a1_9;

    var_v1 = -11;
    if (D_80114580 != 0) {
        var_v1 = *arg0;
        var_ft5 = 0.0;
        var_a2 = 0;
        temp_a1 = D_80114580 + (var_v1 * 0x28);
        temp_fv0 = M2C_FIELD(temp_a1, f64 *, 8) - arg3;
        temp_fv1 = M2C_BITWISE(f64, M2C_FIELD(temp_a1, f32 *, 0x1C)) - arg4;
        var_t0 = 0;
        var_a3 = var_v1 + 1;
        __repair_rows: {
            var_a3_2 = var_a3;
            var_t0 += 1;
            if ((s32) D_80114588 < var_a3_2) {
                var_a3_2 = 0;
            }
            temp_a1_2 = D_80114580 + (var_a3_2 * 0x28);
            temp_fs0 = M2C_FIELD(temp_a1_2, f64 *, 8) - arg3;
            temp_fs1 = M2C_BITWISE(f64, M2C_FIELD(temp_a1_2, f32 *, 0x18)) - arg4;
            if (((temp_fs0 * temp_fs0) + (temp_fs1 * temp_fs1)) < var_ft5) {

                var_ft5 = (temp_fs0 * temp_fs0) + (temp_fs1 * temp_fs1);
            }
            var_a3 = var_a3_2 + 1;
        }
if (var_t0 < 1) goto __repair_rows;
        var_a3_3 = var_v1 - 1;

        var_a3_4 = var_a3_3 - 1;
        temp_a1_3 = D_80114580 + (var_a3_3 * 0x28);
        temp_fs0_2 = M2C_FIELD(temp_a1_3, f64 *, 8) - arg3;
        temp_fs1_2 = M2C_BITWISE(f64, M2C_FIELD(temp_a1_3, f32 *, 0x1C)) - arg4;
        if (((temp_fs0_2 * temp_fs0_2) + (temp_fs1_2 * temp_fs1_2)) < var_ft5) {
            var_a2 = -1;

        }
        if (var_a3_4 < 0) {
            var_a3_4 = (s16) D_80114588;
        }
        var_a3_5 = var_a3_4 - 1;
        temp_a1_4 = D_80114580 + (var_a3_4 * 0x28);
        temp_fs0_3 = M2C_FIELD(temp_a1_4, f64 *, 8) - arg3;
        temp_fs1_3 = M2C_BITWISE(f64, M2C_FIELD(temp_a1_4, f32 *, 0x18)) - arg4;
        if (((temp_fs0_3 * temp_fs0_3) + (temp_fs1_3 * temp_fs1_3)) < var_ft5) {
            var_a2 = -1;
            var_ft5 = (temp_fs0_3 * temp_fs0_3) + (temp_fs1_3 * temp_fs1_3);
        }
        if (var_a3_5 < 0) {
            var_a3_5 = (s16) D_80114588;
        }
        var_a3_6 = var_a3_5 - 1;
        temp_a1_5 = D_80114580 + (var_a3_5 * 0x28);
        temp_fs0_4 = M2C_FIELD(temp_a1_5, f64 *, 8) - arg3;
        temp_fs1_4 = M2C_BITWISE(f64, M2C_FIELD(temp_a1_5, f32 *, 0x18)) - arg4;
        if (((temp_fs0_4 * temp_fs0_4) + (temp_fs1_4 * temp_fs1_4)) < var_ft5) {
            var_a2 = -1;
            var_ft5 = (temp_fs0_4 * temp_fs0_4) + (temp_fs1_4 * temp_fs1_4);
        }
        if (var_a3_6 < 0) {
            var_a3_6 = (s16) D_80114588;
        }
        var_a3_7 = var_a3_6 - 1;
        temp_a1_6 = D_80114580 + (var_a3_6 * 0x28);
        temp_fs0_5 = M2C_FIELD(temp_a1_6, f64 *, 8) - arg3;
        temp_fs1_5 = M2C_BITWISE(f64, M2C_FIELD(temp_a1_6, f32 *, 0x18)) - arg4;
        if (((temp_fs0_5 * temp_fs0_5) + (temp_fs1_5 * temp_fs1_5)) < var_ft5) {
            var_a2 = -1;
            var_ft5 = (temp_fs0_5 * temp_fs0_5) + (temp_fs1_5 * temp_fs1_5);
        }
        if (var_a3_7 < 0) {
            var_a3_7 = (s16) D_80114588;
        }
        var_a3_8 = var_a3_7 - 1;
        temp_a1_7 = D_80114580 + (var_a3_7 * 0x28);
        temp_fs0_6 = M2C_FIELD(temp_a1_7, f64 *, 8) - arg3;
        temp_fs1_6 = M2C_BITWISE(f64, M2C_FIELD(temp_a1_7, f32 *, 0x18)) - arg4;
        if (((temp_fs0_6 * temp_fs0_6) + (temp_fs1_6 * temp_fs1_6)) < var_ft5) {
            var_a2 = -1;
            var_ft5 = (temp_fs0_6 * temp_fs0_6) + (temp_fs1_6 * temp_fs1_6);
        }
        if (var_a3_8 < 0) {
            var_a3_8 = (s16) D_80114588;
        }
        var_a3_9 = var_a3_8 - 1;
        temp_a1_8 = D_80114580 + (var_a3_8 * 0x28);
        temp_fs0_7 = M2C_FIELD(temp_a1_8, f64 *, 8) - arg3;
        temp_fs1_7 = M2C_BITWISE(f64, M2C_FIELD(temp_a1_8, f32 *, 0x1C)) - arg4;
        if (((temp_fs0_7 * temp_fs0_7) + (temp_fs1_7 * temp_fs1_7)) < var_ft5) {
            var_a2 = -1;
            var_ft5 = (temp_fs0_7 * temp_fs0_7) + (temp_fs1_7 * temp_fs1_7);
        }
        if (var_a3_9 < 0) {
            var_a3_9 = (s16) D_80114588;
        }
        temp_a1_9 = D_80114580 + (var_a3_9 * 0x28);
        temp_fs0_8 = M2C_FIELD(temp_a1_9, f64 *, 8) - arg3;
        temp_fs1_8 = M2C_BITWISE(f64, M2C_FIELD(temp_a1_9, f32 *, 0x18)) - arg4;
        if (((temp_fs0_8 * temp_fs0_8) + (temp_fs1_8 * temp_fs1_8)) < var_ft5) {
            var_a2 = -1;
            var_ft5 = (temp_fs0_8 * temp_fs0_8) + (temp_fs1_8 * temp_fs1_8);
        }
        if (var_ft5 < ((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1))) {
            var_v1 += var_a2;
            if (var_v1 < 0) {
                var_v1 = (s16) D_80114588;
            }
 else if ((s32) D_80114588 < var_v1) {
                var_v1 = 0;
            }
            *arg0 = var_v1;
        }
    }
    return var_v1;
}
