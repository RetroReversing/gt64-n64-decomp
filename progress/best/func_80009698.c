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

f32 func_8000C25C(f64, f64);                        /* extern */
extern f64 D_800AA600;
extern f64 D_800AA608;
extern f64 D_800AA610;
extern f64 D_800AA618;
extern void *D_8011A638;
extern M2C_UNK D_8010FFCC;
extern u8 *D_8011BA38;

void func_80009698(void *arg0, s32 arg1) {
int *__repair_home1 = &arg1;

    f32 sp64;
    M2C_UNK *var_a0;
    M2C_UNK *var_v0;
    f32 var_ft4;
    f32 var_fv1;
    f64 temp_fs1;
    f64 temp_fs2;
    f64 temp_fs3;
    f64 temp_fs4;
    f64 temp_fs5;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 var_fs0;
    f64 var_fv0;
    s32 temp_a1;
    s32 temp_t7;
    s32 var_s3;
    u8 *var_s1;

    var_s3 = (*__repair_home1) & 0xFFFF;
    var_s1 = arg0;
    if (var_s3 > 0) {
        do {
            if (M2C_FIELD(D_8011A638, u16 *, 0) & M2C_FIELD(var_s1, u16 *, 0)) {
                temp_fs3 = M2C_FIELD(var_s1, f64 *, 0x18) - M2C_FIELD(D_8011A638, f64 *, 0xD8);
                temp_fs5 = M2C_BITWISE(f64, M2C_FIELD(var_s1, f32 *, 0x24)) - M2C_FIELD(D_8011A638, f64 *, 0xE0);
                temp_fs4 = M2C_BITWISE(f64, M2C_FIELD(var_s1, f32 *, 0x24)) - M2C_BITWISE(f64, M2C_FIELD(D_8011A638, f32 *, 0x24));
                temp_fs2 = (temp_fs3 * temp_fs3) + (temp_fs4 * temp_fs4);
                var_fs0 = temp_fs2;
                var_ft4 = func_8000C25C(temp_fs3, temp_fs4) - M2C_FIELD(D_8011A638, f32 *, 0xF0);
                if (var_ft4 < 0.0f) {
                    var_ft4 = (f32) ((f64) var_ft4 + (*(f64 *) &D_8010FFCC));
                }
                temp_fs1 = temp_fs5 * temp_fs5;
                temp_fv0 = (f64) var_ft4;
                if ((*(f64 *) &D_8010FFCC) < temp_fv0) {
                    var_ft4 = (f32) (temp_fv0 - (*(f64 *) &D_8010FFCC));
                }
                if (var_ft4 > 180.0f) {
                    var_fs0 = -temp_fs2;
                }
                sp64 = var_ft4;
                var_fv1 = func_8000C25C(var_fs0, temp_fs1) - M2C_FIELD(D_8011A638, f32 *, 0xF4);
                if (var_fv1 < 0.0f) {
                    var_fv1 = (f32) ((f64) var_fv1 + D_800AA600);
                }
                temp_fv0_2 = (f64) var_fv1;
                if (D_800AA600 < temp_fv0_2) {
                    var_fv1 = (f32) (temp_fv0_2 - D_800AA600);
                }
                if (((var_fv1 <= 180.0f) && (var_fv0 = temp_fs1 + temp_fs2, (var_fv0 <= D_800AA608))) || ((var_ft4 >= 45.0f) && (var_ft4 <= 135.0f) && (var_fv1 <= 180.0f) && (var_fv0 = temp_fs1 + temp_fs2, (var_fv0 <= D_800AA610))) || ((var_fv1 > 180.0f) && (var_fv0 = temp_fs1 + temp_fs2, (var_fv0 <= D_800AA618)))) {
                    M2C_FIELD(D_8011BA38, f64 *, 12) = var_fv0;
                    M2C_FIELD(D_8011BA38, s16 *, 0) = (s16) M2C_FIELD(var_s1, s16 *, 2);
                    M2C_FIELD(D_8011BA38, u16 *, 2) = (u16) M2C_FIELD(var_s1, u8 *, 4);
                    var_a0 = &D_8010FFCC;
                    M2C_FIELD(D_8011BA38, M2C_UNK **, 0x14) = var_s1;
                    M2C_FIELD(D_8011BA38, f32 *, 0x18) = (f32) temp_fs3;
                    M2C_FIELD(D_8011BA38, f32 *, 0x1C) = (f32) temp_fs5;
                    M2C_FIELD(D_8011BA38, f32 *, 0x20) = (f32) temp_fs4;
                    var_v0 = M2C_FIELD(&D_8010FFCC, M2C_UNK **, 0x10);
                    temp_a1 = M2C_FIELD(D_8011BA38, u16 *, 2) & 0x10;
                    if (temp_a1 == 0) {
                        if (var_v0 != NULL) {
loop_23:
                            if (!(var_fv0 < M2C_FIELD(var_v0, f64 *, 8))) {
                                var_a0 = var_v0;
                                var_v0 = M2C_FIELD(var_v0, M2C_UNK **, 0x10);
                                if (var_v0 == NULL) {

                                }
 else {
                                    goto loop_23;
                                }
                            }
                        }
                    }
 else if (var_v0 != NULL) {
loop_27:
                        if ((temp_a1 != M2C_FIELD(var_v0, u16 *, 2)) || !(var_fv0 < M2C_FIELD(var_v0, f64 *, 8))) {
                            var_a0 = var_v0;
                            var_v0 = M2C_FIELD(var_v0, M2C_UNK **, 0x10);

                        }
                    }
                    M2C_FIELD(var_a0, M2C_UNK **, 0x10) = (void *) D_8011BA38;
                    M2C_FIELD(D_8011BA38, M2C_UNK **, 0x10) = var_v0;
                    D_8011BA38 += 0x28;
                }
            }
            temp_t7 = (var_s3 - 1) & 0xFFFF;
            var_s3 = temp_t7;
            var_s1 += 0x78;
        } while (temp_t7 > 0);
    }
}
