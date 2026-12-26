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

s32 func_80025EF0(void *); /* matched callee */
f32 func_8004FD40(f32); /* matched callee */
f32 func_8004FF00(f32); /* matched callee */
M2C_UNK func_8000C25C(f64, f64);                    /* extern */
f32 func_80050070();                /* extern */
extern f32 D_800AAFB8;
extern f64 D_800AAFC0;
extern f32 D_800AAFB8;
extern f64 D_800AAFD0;
extern f64 D_800AAFD8;
extern f32 D_800AAFE0;
extern f64 D_800AAFE8;
extern f64 D_800AAFF0;
extern void *D_800DB5D0;
extern void *D_80162754;

extern f32 D_800AAFC8;
void func_80026870(void *arg0, void *arg1) {
    s32 sp9C;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp30;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_5;
    f32 temp_fa1;
    f32 temp_ft2;
    f32 temp_fv0_3;
    f32 var_fa0;
    f32 var_ft0;
    f32 var_fv1;
    f64 temp_fa0_3;
    f64 temp_fa0_4;
    f64 temp_fs0;
    f64 temp_fs1;
    f64 temp_ft5;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 temp_fv1;
    f64 temp_fv1_2;
    s32 temp_t1;
    s8 temp_a3;
    s8 var_v0;
    u8 var_v1;
    void *temp_v0;
    void *temp_v1;

    temp_a3 = *(s32 *)(M2C_FIELD(D_80162754, s32 *, 4) + M2C_FIELD(arg0, u16 *, 0xC));
    temp_t1 = M2C_FIELD(arg0, s32 *, 0x10);
    var_v0 = temp_a3;
    switch (temp_a3) {                              /* switch 1; irregular */
    default:                                        /* switch 1 */
        var_v1 = M2C_FIELD(arg0, u8 *, 1);
        var_fa0 = sp60;
        var_fv1 = sp5C;
        break;
    case -128:                                      /* switch 1 */
        var_v1 = M2C_FIELD(arg0, u8 *, 1);
        var_fa0 = sp60;
        if (var_v1 & 0x20) {
            var_v0 = 0;
        }
        var_fv1 = sp5C;
        break;
    case -2:                                        /* switch 1 */
    case 2:                                         /* switch 1 */
        temp_fv0 = (f64) (f32) temp_a3;
        sp64 = 2.71875f;
        var_v1 = M2C_FIELD(arg0, u8 *, 1);
        var_fa0 = (f32) (temp_fv0 * 15.0);
        var_v0 = -1;
        var_fv1 = (f32) (temp_fv0 * 2.5);
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_800AAFB8;
        break;
    case -1:                                        /* switch 1 */
    case 1:                                         /* switch 1 */
        temp_fv0_2 = (f64) (f32) temp_a3;
        sp5C = (f32) (2.0 * temp_fv0_2);
        sp64 = 64.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_800AAFC8;
        var_fv1 = sp5C;
        var_v1 = M2C_FIELD(arg0, u8 *, 1);
        var_fa0 = (f32) (temp_fv0_2 * D_800AAFC0);
        var_v0 = -1;
        break;
    }
    M2C_FIELD(arg0, u8 *, 1) = (u8) (var_v1 | 0x80);
    switch (var_v0) {                               /* switch 2; irregular */
    case -128:                                      /* switch 2 */
        M2C_FIELD(arg0, f64 *, 0x88) = (f64) M2C_FIELD(arg0, f64 *, 0x38);
*(float *) ((char *) arg0 + 0x88) = *(float *) ((char *) arg0 + 0x38);
*(float *) ((char *) arg0 + 0x8c) = *(float *) ((char *) arg0 + 0x3c);
        M2C_FIELD(arg0, f32 *, 0x90) = *(float *) ((char *) arg0 + 0x40);
*(float *) ((char *) arg0 + 0x94) = *(float *) ((char *) arg0 + 0x44);
        temp_fa0 = (f32) ((f64) (M2C_FIELD(D_800DB5D0, f32 *, 0x64) / 180.0f) * D_800AAFD0);
        sp60 = temp_fa0;
        sp44 = M2C_BITWISE(f32, ((f64) M2C_FIELD(arg0, f32 *, 0x54) * D_800AAFD8));
        sp40 = 0.0;
        M2C_FIELD(arg0, f32 *, 0x3C) = M2C_BITWISE(f32, (((f64) func_8004FD40(temp_fa0) * M2C_BITWISE(f64, sp40)) + M2C_FIELD(D_800DB5D0, f64 *, 0x40)));
        M2C_FIELD(arg0, f64 *, 0x38) = (f32) 0.0;
        temp_ft5 = ((f64) func_8004FF00(temp_fa0) * M2C_BITWISE(f64, sp40)) + M2C_BITWISE(f64, M2C_FIELD(D_800DB5D0, f32 *, 0x54));
        M2C_FIELD(arg0, u8 *, 1) = (u8) (M2C_FIELD(arg0, u8 *, 1) | 2);
        M2C_FIELD(arg0, f64 *, 0x40) = temp_ft5;
        var_ft0 = D_800AAFE0;
block_21:
*(float *) ((char *) arg0 + 0x7c) = var_ft0;
        return;
    case -1:                                        /* switch 2 */
        temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x24);
        sp9C = temp_t1;
        sp58 = temp_fv0_3;
        temp_fa0_2 = (f32) ((f64) ((temp_fv0_3 + var_fa0) / 180.0f) * D_800AAFE8);
        sp60 = temp_fa0_2;
        sp5C = (f32) ((f64) ((temp_fv0_3 + var_fv1) / 180.0f) * D_800AAFE8);
        temp_fs0 = (f64) (func_8004FD40(temp_fa0_2) * sp64) + M2C_FIELD(arg1, f64 *, 0x40);
        temp_fv1 = temp_fs0 - M2C_FIELD(D_800DB5D0, f64 *, 0x40);
        temp_fs1 = (f64) (func_8004FF00(temp_fa0_2) * sp64) + M2C_FIELD(arg1, f64 *, 0x50);
        temp_fa0_3 = temp_fs1 - M2C_BITWISE(f64, M2C_FIELD(D_800DB5D0, f32 *, 0x54));
        temp_fv1_2 = temp_fs0 - M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x3C));
        temp_fa1 = (f32) ((temp_fv1 * temp_fv1) + (temp_fa0_3 * temp_fa0_3));
        temp_fa0_4 = temp_fs1 - M2C_FIELD(arg0, f64 *, 0x40);
*(float *) ((char *) arg0 + 0x78) = (f32) (temp_fa1 * 0.0f);
        temp_ft2 = (f32) ((temp_fv1_2 * temp_fv1_2) + (temp_fa0_4 * temp_fa0_4));
        sp30 = temp_ft2;
        if (temp_ft2 <= temp_fa1) {
            sp38 = func_80050070(arg0, temp_fa1, arg0);
            M2C_FIELD(arg0, f64 *, 0x8C) = (f64) ((f64) (func_8004FD40(sp5C) * sp38) + temp_fs0);
*(float *) ((char *) arg0 + 0x90) = M2C_BITWISE(f32, ((f64) (func_8004FF00(sp5C) * sp38) + temp_fs1));
*(float *) ((char *) arg0 + 0x94) = (f32) 0.0;
        }
 else {
            sp3C = temp_fa1;
            temp_v1 = sp9C + (func_80025EF0(arg0) * 0x10);
            func_8000C25C(M2C_FIELD(temp_v1, f64 *, 0) - M2C_FIELD(arg0, f64 *, 0x38), M2C_FIELD(temp_v1, f64 *, 8) - M2C_FIELD(arg0, f64 *, 0x40));
            sp3C = func_80050070(sp3C);
            sp38 = func_80050070(sp30);
            M2C_FIELD(arg0, f64 *, 0x8C) = (f64) ((f64) (func_8004FD40(sp5C) * sp3C) + temp_fs0);
*(float *) ((char *) arg0 + 0x88) = (f64) ((f64) (func_8004FF00(sp5C) * sp3C) + temp_fs1);
            temp_fa0_5 = (f32) ((f64) (sp58 / 180.0f) * D_800AAFF0);
            sp58 = temp_fa0_5;
            M2C_FIELD(arg0, f64 *, 0x98) = (f64) ((f64) (func_8004FD40(temp_fa0_5) * sp38) + M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x8C)));
            M2C_FIELD(arg0, f64 *, 0xA0) = (f64) ((f64) (func_8004FF00(temp_fa0_5) * sp38) + M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x94)));

        }
*(signed char *) ((char *) arg0 + 0x1) = (u8) (M2C_FIELD(arg0, u8 *, 1) | 4);
        M2C_FIELD(arg0, f64 *, 0x38) = temp_fs0;
        M2C_FIELD(arg0, f64 *, 0x3C) = (f32) 0.0;
*(float *) ((char *) arg0 + 0x40) = M2C_BITWISE(f32, temp_fs1);
        return;
    case 0:                                         /* switch 2 */
        temp_v0 = temp_t1 + (M2C_FIELD(arg0, u16 *, 0xC) * 0x10);
        M2C_FIELD(arg0, f64 *, 0x44) = (f64) M2C_FIELD(temp_v0, f64 *, 0);
        var_ft0 = 0.0f;
*(float *) ((char *) arg0 + 0x38) = *(float *) ((char *) (temp_t1 + ((*(unsigned short *) ((char *) arg0 + 0xc)) * 16)) + 0x0);
*(float *) ((char *) arg0 + 0x3c) = *(float *) ((char *) (temp_t1 + ((*(unsigned short *) ((char *) arg0 + 0xc)) * 16)) + 0x4);
*(signed char *) ((char *) arg0 + 0x1) = (u8) (M2C_FIELD(arg0, u8 *, 1) & 0xFF7F);
        M2C_FIELD(arg0, f64 *, 0x40) = (f64) M2C_FIELD(temp_v0, f64 *, 8);
*(float *) ((char *) arg0 + 0x40) = *(float *) ((char *) (temp_t1 + ((*(unsigned short *) ((char *) arg0 + 0xc)) * 16)) + 0x8);
*(float *) ((char *) arg0 + 0x7c) = 0.0f;
        goto block_21;
    }
}
