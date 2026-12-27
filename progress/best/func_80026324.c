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

f32 func_8004FD40(f32); /* matched callee */
f32 func_8000C25C(f64, f64, void *);                /* extern */
void *func_80031B90(s16, void *);                   /* extern */
f32 func_80050070(f32, f32);                        /* extern */
extern M2C_UNK D_800AAF30;
extern f64 D_800AAF38;
extern f64 D_800AAF40;
extern f64 D_800AAF48;
extern f64 D_800AAF50;
extern f64 D_800AAF58;
extern f64 D_800AAF60;
extern f64 D_800AAF68;
extern f64 D_800AAF70;
extern f64 D_800AAF78;
extern f64 D_800AAF80;
extern f64 D_800AAF88;
extern f64 D_800AAF90;
extern f64 D_800AAF98;
extern f64 D_800AAFA0;
extern f64 D_800AAFA8;
extern f64 D_800AAFB0;
extern void *D_800DB5D0;

f32 func_80026324(void *arg0, void *arg1) {
    f32 sp60;
    f32 sp58;
    f32 sp54;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp20;
    f64 sp18;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 var_fa1;
    f32 var_ft5;
    f32 var_fv0;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_fa0_3;
    f64 temp_ft4;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 temp_fv1_4;
    f64 temp_fv1_5;

    sp58 = (f32) M2C_FIELD(func_80031B90(M2C_FIELD(arg0, s16 *, 0x22), arg0), f64 *, 0x1E8);
    temp_fv0 = M2C_FIELD(arg1, f32 *, 0x54) - sp58;
    if (temp_fv0 <= 0.0f) {
        return 0.0f;
    }
    temp_ft5 = (f32) (M2C_FIELD(arg0, f64 *, 0x40) - M2C_FIELD(D_800DB5D0, f64 *, 0x40));
    temp_ft3 = (f32) (M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x50)) - M2C_FIELD(D_800DB5D0, f64 *, 0x50));
    sp60 = temp_ft3;
    temp_ft2 = (temp_ft5 * temp_ft5) + (temp_ft3 * temp_ft3);
    temp_ft4 = (f64) temp_ft2;
    sp20 = temp_ft2;
    if ((f64) ((f32) (temp_ft4 - M2C_BITWISE(f64, M2C_FIELD(&D_800AAF30, f32 *, 4))) / (temp_fv0 * temp_fv0)) > 9.0) {
        return 0.0f;
    }
    sp40 = M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    temp_fv1 = M2C_FIELD(arg1, f32 *, 0x40) - sp40;
    temp_fv0_2 = (f64) temp_fv1;
    sp48 = temp_fv1;
    temp_fa0 = (f64) temp_ft5;
    if (D_800AAF38 < temp_fv0_2) {
        sp48 = (f32) (temp_fv0_2 - D_800AAF40);
        sp18 = temp_ft4;
        sp54 = 0.0f;
        var_fv0 = func_8000C25C(temp_fa0, (f64) sp60, arg0);
    }
 else {
        if (temp_fv0_2 < D_800AAF48) {
            sp48 = (f32) (temp_fv0_2 + D_800AAF50);
        }
        sp18 = temp_ft4;
        sp54 = 0.0f;

    }
    var_fa1 = var_fv0 - sp40;
    temp_fv1_2 = (f64) var_fa1;
    if (D_800AAF58 < temp_fv1_2) {
        var_fa1 = (f32) (temp_fv1_2 - D_800AAF60);
    }
 else if (temp_fv1_2 < D_800AAF68) {
        var_fa1 = (f32) (temp_fv1_2 + D_800AAF70);
    }
    temp_fv0_3 = (f64) var_fa1;
    if ((D_800AAF78 < temp_fv0_3) || (temp_fv0_3 < D_800AAF80)) {
        return 0.0f;
    }
    sp44 = var_fa1;
    temp_fv0_4 = func_8004FD40((f32) ((f64) (var_fa1 / 180.0f) * D_800AAF88));

    if (sp48 > 0.0f) {
        temp_fv1_3 = (f64) temp_fv0_4;
        temp_fa0_2 = temp_fv1_3 * temp_fv1_3 * sp18;
        if (temp_fa0_2 < D_800AAF90) {
            var_ft5 = sp58;
        }
 else if ((var_fa1 > 0.0f) && (temp_fa0_2 < D_800AAF98)) {
            var_ft5 = sp58;
        }
    }
 else if (sp48 < 0.0f) {
        temp_fv1_4 = (f64) temp_fv0_4;
        temp_fa0_3 = temp_fv1_4 * temp_fv1_4 * sp18;
        if (temp_fa0_3 < D_800AAFA0) {
            var_ft5 = sp58;
        }
 else if ((var_fa1 < 0.0f) && (temp_fa0_3 < D_800AAFA8)) {
            var_ft5 = sp58;
        }
    }
 else {
        temp_fv1_5 = (f64) temp_fv0_4;
        if ((temp_fv1_5 * temp_fv1_5 * sp18) < D_800AAFB0) {
            var_ft5 = sp58;
        }
    }
    if (var_ft5 != 0.0f) {
        sp54 = var_ft5;
        M2C_FIELD(arg1, f32 *, 0x54) = func_80050070(sp20, var_fa1);
    }
    return var_ft5;
}
