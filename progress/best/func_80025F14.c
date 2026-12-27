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
extern M2C_UNK D_800AAEB0;
extern f64 D_800AAEB8;
extern f64 D_800AAEC0;
extern f64 D_800AAEC8;
extern f64 D_800AAED0;
extern f64 D_800AAED8;
extern f64 D_800AAEE0;
extern f64 D_800AAEE8;
extern f64 D_800AAEF0;
extern f64 D_800AAEF8;
extern f64 D_800AAF00;
extern f64 D_800AAF08;
extern f64 D_800AAF10;
extern f64 D_800AAF18;
extern f64 D_800AAF20;
extern f64 D_800AAF28;
extern void *D_800DB5D0;

s32 func_80025F14(void *arg0, void *arg1) {
    int pad[2];
    s32 unksp1C;
    f32 sp78[2];
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f64 sp28;
    f64 sp18;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 var_fa1;
    f32 var_ft4;
    f64 temp_ft5;
    f64 temp_fv0_2;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 temp_fv1_4;
    f64 temp_fv1_5;
    f64 temp_fv1_6;
    s32 var_v0;

    temp_fa0 = M2C_FIELD(arg1, f32 *, 0x54);
    temp_fv0 = temp_fa0 - (f32) M2C_FIELD(func_80031B90(M2C_FIELD(arg0, s16 *, 0x22), arg0), f64 *, 0x1E8);
    if (temp_fv0 <= 0.0f) {
        return 0;
    }
    temp_ft1 = (f32) (M2C_FIELD(arg0, f64 *, 0x40) - M2C_FIELD(D_800DB5D0, f64 *, 0x40));
    sp78[1] = temp_ft1;
    temp_ft2 = (f32) (M2C_FIELD(arg0, f64 *, 0x50) - M2C_FIELD(D_800DB5D0, f64 *, 0x50));
    sp78[0] = temp_ft2;
    temp_fv1 = (temp_ft1 * temp_ft1) + (temp_ft2 * temp_ft2);
    temp_ft5 = (f64) temp_fv1;
    temp_fa1 = (f32) (temp_ft5 - M2C_BITWISE(f64, M2C_FIELD(&D_800AAEB0, f32 *, 4)));
    if (temp_fa1 > 0.0f) {
        temp_ft4 = temp_fa1 / (temp_fv0 * temp_fv0);
        if (D_800AAEB8 < (f64) temp_ft4) {
            return 0;
        }
        if ((temp_fv1 / (temp_fa0 * temp_fa0)) < temp_ft4) {
            return 0;
        }
        goto block_7;
    }
block_7:
    sp5C = M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    var_ft4 = M2C_FIELD(arg1, f32 *, 0x5C) - sp5C;
    temp_fv0_2 = (f64) var_ft4;
    if (D_800AAEC0 < temp_fv0_2) {
        var_ft4 = (f32) (temp_fv0_2 - D_800AAEC8);
    }
 else if (temp_fv0_2 < D_800AAED0) {
        var_ft4 = (f32) (temp_fv0_2 + D_800AAED8);
    }
    sp64 = var_ft4;
    sp28 = temp_ft5;
    var_fa1 = func_8000C25C((f64) sp78[1], (f64) sp78[0], arg0) - sp5C;
    temp_fv1_2 = (f64) var_fa1;
    if (D_800AAEE0 < temp_fv1_2) {
        var_fa1 = (f32) (temp_fv1_2 - D_800AAEE8);
    }
 else if (temp_fv1_2 < D_800AAEF0) {
        var_fa1 = (f32) (temp_fv1_2 + D_800AAEF8);
    }
    temp_fv1_3 = (f64) var_fa1;
    if ((D_800AAF00 < temp_fv1_3) || (temp_fv1_3 < D_800AAF08)) {
        return 0;
    }
    sp18 = temp_fv1_3;
    sp60 = var_fa1;
    sp64 = var_ft4;
    sp28 = temp_ft5;
    temp_fv0_3 = func_8004FD40((f32) ((f64) (var_fa1 / 180.0f) * D_800AAF10));
    if (var_ft4 > 0.0f) {
        if ((M2C_BITWISE(f64, unksp1C) < -1.5) || (var_ft4 < var_fa1)) {
            return 0;
        }
        temp_fv1_4 = (f64) temp_fv0_3;
        if ((temp_fv1_4 * temp_fv1_4 * temp_ft5) < D_800AAF18) {
            return 0x40;
        }
        return 0x40;
    }
    if (var_ft4 < 0.0f) {
        if ((M2C_BITWISE(f64, unksp1C) > 1.5) || (var_fa1 < var_ft4)) {
            return 0;
        }
        temp_fv1_5 = (f64) temp_fv0_3;
        if ((temp_fv1_5 * temp_fv1_5 * temp_ft5) < D_800AAF20) {
            return 0x40;
        }
        return 0x40;
    }
    temp_fv1_6 = (f64) temp_fv0_3;
    var_v0 = 0;
    if ((temp_fv1_6 * temp_fv1_6 * temp_ft5) < D_800AAF28) {
        var_v0 = 0x60;
    }
    return var_v0;
}
