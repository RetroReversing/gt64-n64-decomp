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

f32 func_8000C25C(f64, f64);                        /* extern */
extern f64 D_800AA608;
extern f64 D_800AA610;
extern f64 D_800AA618;
extern void *D_8010FFCC;
extern u8 *D_8011BA38;

typedef struct {
  u16 m0;
  char pad_2[0x1E];
  f64 mE0;
  char pad_28[0xB0];
  f64 mD8;
  char pad_E0[0xC];
  f32 mEC;
  f32 mF0;
  f32 mF4;
} Rec_func_80009698_D_8010FFCC;
typedef struct {
  u16 m0;
  s16 m2;
  u8 m4;
  char pad_5[0x13];
  f64 m18;
  f32 m24;
  char pad_24[0x4];
  f32 m2C;
  char pad_2C[0x4];
} Rec_func_80009698_var_s1;
typedef struct {
    s16 m0;
    u16 m2;
    char pad4[0x4];
    f64 m8;
    void *m10;
    void *m14;
    f32 m18;
    f32 m1C;
    f32 m20;
} Rec_func_80009698_D_8011BA38;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_80009698_D_8011A638;
extern Rec_func_80009698_D_8011A638 D_8011A638;
typedef struct {
    char pad0[0x2];
    u16 m2;
    char pad4[0x4];
    f64 m8;
    void *m10;
} Rec_func_80009698_var_v0;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_80009698_var_a0;

void func_80009698(void *arg0, s32 arg1) {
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

    var_s3 = arg1 & 0xFFFF;
    var_s1 = arg0;
    if (var_s3 > 0) {
        do {
            if ((((Rec_func_80009698_D_8010FFCC *) D_8010FFCC)->m0) & (((Rec_func_80009698_var_s1 *) var_s1)->m0)) {
                temp_fs3 = (((Rec_func_80009698_var_s1 *) var_s1)->m18) - (((Rec_func_80009698_D_8010FFCC *) D_8010FFCC)->mD8);
                temp_fs5 = M2C_BITWISE(f64, (((Rec_func_80009698_var_s1 *) var_s1)->m24)) - (((Rec_func_80009698_D_8010FFCC *) D_8010FFCC)->mE0);
                temp_fs4 = M2C_BITWISE(f64, (((Rec_func_80009698_var_s1 *) var_s1)->m2C)) - M2C_BITWISE(f64, (((Rec_func_80009698_D_8010FFCC *) D_8010FFCC)->mEC));
                temp_fs2 = (temp_fs3 * temp_fs3) + (temp_fs4 * temp_fs4);
                var_fs0 = temp_fs2;
                var_ft4 = func_8000C25C(temp_fs3, temp_fs4) - (((Rec_func_80009698_D_8010FFCC *) D_8010FFCC)->mF0);
                if (var_ft4 < 0.0f) {
                    var_ft4 = (f32) ((f64) var_ft4 + (*(f64 *) &D_8011BA38));
                }
                temp_fs1 = temp_fs5 * temp_fs5;
                temp_fv0 = (f64) var_ft4;
                if ((*(f64 *) &D_8011BA38) < temp_fv0) {
                    var_ft4 = (f32) (temp_fv0 - (*(f64 *) &D_8011BA38));
                }
                if (var_ft4 > 180.0f) {
                    var_fs0 = -temp_fs2;
                }
                sp64 = var_ft4;
                var_fv1 = func_8000C25C(var_fs0, temp_fs1) - (((Rec_func_80009698_D_8010FFCC *) D_8010FFCC)->mF4);
                if (var_fv1 < 0.0f) {
                    var_fv1 = (f32) ((f64) var_fv1 + (*(f64 *) &D_8010FFCC));
                }
                temp_fv0_2 = (f64) var_fv1;
                if ((*(f64 *) &D_8010FFCC) < temp_fv0_2) {
                    var_fv1 = (f32) (temp_fv0_2 - (*(f64 *) &D_8010FFCC));
                }
                if ((((var_fv1 <= 180.0f) && (var_fv0 = temp_fs1 + temp_fs2, (var_fv0 <= D_800AA608))) || ((var_ft4 >= 45.0f) && (var_ft4 <= 135.0f) && (var_fv1 <= 180.0f) && (var_fv0 = temp_fs1 + temp_fs2, (var_fv0 <= D_800AA610))) || ((var_fv1 > 180.0f) && (var_fv0 = temp_fs1 + temp_fs2, (var_fv0 <= D_800AA618)))) || (var_fv1 - (*(float *) ((char *) (*(int *) ((char *) &D_8010FFCC + 0x0)) + 0xf4))) < 0.0f) {
                    (((Rec_func_80009698_D_8011BA38 *) D_8011BA38)->m8) = var_fv0;
                    (((Rec_func_80009698_D_8011BA38 *) D_8011BA38)->m0) = (s16) (((Rec_func_80009698_var_s1 *) var_s1)->m2);
                    (((Rec_func_80009698_D_8011BA38 *) D_8011BA38)->m2) = (u16) (((Rec_func_80009698_var_s1 *) var_s1)->m4);
                    var_a0 = &D_8011A638;
                    (((Rec_func_80009698_D_8011BA38 *) D_8011BA38)->m14) = var_s1;
                    (((Rec_func_80009698_D_8011BA38 *) D_8011BA38)->m18) = (f32) temp_fs3;
                    (((Rec_func_80009698_D_8011BA38 *) D_8011BA38)->m1C) = (f32) temp_fs5;
                    (((Rec_func_80009698_D_8011BA38 *) D_8011BA38)->m20) = (f32) temp_fs4;
                    var_v0 = D_8011A638.m10;
                    temp_a1 = (((Rec_func_80009698_D_8011BA38 *) D_8011BA38)->m2) & 0x10;
                    if (temp_a1 == 0) {
                        if (var_v0 != NULL) {
loop_23:
                            if (!(var_fv0 < (((Rec_func_80009698_var_v0 *) var_v0)->m8))) {
                                var_a0 = var_v0;
                                var_v0 = (((Rec_func_80009698_var_v0 *) var_v0)->m10);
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
                        if ((temp_a1 != (((Rec_func_80009698_var_v0 *) var_v0)->m2)) || !(var_fv0 < (((Rec_func_80009698_var_v0 *) var_v0)->m8))) {
                            var_a0 = var_v0;
                            var_v0 = (((Rec_func_80009698_var_v0 *) var_v0)->m10);
                            if (var_v0 != NULL) {
                                goto loop_27;
                            }
                        }
                    }
                    (((Rec_func_80009698_var_a0 *) var_a0)->m10) = (void *) D_8011BA38;
                    (((Rec_func_80009698_D_8011BA38 *) D_8011BA38)->m10) = var_v0;
                    D_8011BA38 += 0x28;
                }
            }
            temp_t7 = (var_s3 - 1) & 0xFFFF;
            var_s3 = temp_t7;
            var_s1 += 0x78;
        } while (temp_t7 > 0);
    }
}
