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
extern f32 D_8016226C;
extern void *D_80162754;

void func_800253B4(void) {
    int pad[2];
    f64 sp58;
    f64 sp50;
    f64 sp48;
    f32 sp40[2];
    f32 *var_s2;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft5;
    f64 temp_fs0;
    f64 temp_fs1;
    f64 var_fv0;
    f64 var_fv1;
    s32 temp_s3;
    s32 var_s1;
    u8 *var_s0;

    var_s0 = M2C_FIELD(D_80162754, M2C_UNK **, 8);
    temp_s3 = M2C_FIELD(D_80162754, u16 *, 0x16) - 1;
    var_s2 = &D_8016226C;
    var_fv0 = (f64) (M2C_FIELD(var_s0, f32 *, 0) * 2.0f);
    sp48 = var_fv0;
    var_s1 = 0;
    var_fv1 = (f64) (M2C_FIELD(var_s0, f32 *, 4) * 2.0f);
    sp40[1] = M2C_BITWISE(f32, var_fv1);
    sp40[0] = 0.0;
    if (temp_s3 > 0) {
        do {
            temp_ft0 = M2C_FIELD(var_s0, f32 *, 4);
            temp_ft5 = M2C_FIELD(var_s0, f32 *, 0) * 2.0f;
            temp_ft2 = M2C_FIELD(var_s0, f32 *, 8);
            var_s0 += 8;
            temp_fs0 = (f64) (temp_ft2 * 2.0f) - (f64) temp_ft5;
            temp_fs1 = (f64) (M2C_FIELD(var_s0, f32 *, 4) * 2.0f) - (f64) (temp_ft0 * 2.0f);
            var_s1 += 1;
            *var_s2 = func_8000C25C(temp_fs0, temp_fs1);
            var_s2 += 1;
        } while (var_s1 != temp_s3);
        sp50 = temp_fs1;
        sp58 = temp_fs0;
        var_fv1 = (f64) (M2C_FIELD(var_s0, f32 *, 4) * 2.0f);
        var_fv0 = (f64) (M2C_FIELD(var_s0, f32 *, 0) * 2.0f);
    }
    *var_s2 = func_8000C25C(sp48 - (var_fv0 - sp58), M2C_BITWISE(f64, sp40[0]) - (var_fv1 - sp50));
}
