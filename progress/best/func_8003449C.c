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

f32 func_800348FC(f64, M2C_UNK);                    /* extern */

void func_8003449C(void *arg0) {
    f32 temp_ft4;
    f32 var_fv0;
    f64 temp_fv1;
    s32 var_t1;
    s32 var_t6;
    s32 var_t7;
    s32 var_t9;

    temp_ft4 = M2C_FIELD(arg0, f32 *, 0x208);
    temp_fv1 = M2C_FIELD(arg0, f64 *, 0x198);
    var_t6 = 0;
    if (temp_ft4 < 0.0f) {
        var_t6 = 1;
    }
    var_t7 = 0;
    if (temp_fv1 > 0.0) {
        var_t7 = 1;
    }
    if (var_t6 & var_t7) {
        M2C_FIELD(arg0, f64 *, 0x198) = (f64) (temp_fv1 + (2.0 * (f64) temp_ft4));
        var_fv0 = func_800348FC(M2C_FIELD(arg0, f64 *, 0x198), 0);
        M2C_FIELD(arg0, f64 *, 0x198) = var_fv0;
        goto block_12;
    }
    var_t9 = 0;
    if (temp_ft4 > 0.0f) {
        var_t9 = 1;
    }
    var_t1 = var_t9 & 0;
    if (temp_fv1 < 0.0) {
        var_t1 = var_t9 + 1;
    }
    if (var_t1 != 0) {
        M2C_FIELD(arg0, f64 *, 0x198) = (f64) (temp_fv1 + (2.0 * (f64) temp_ft4));
        var_fv0 = func_800348FC(M2C_FIELD(arg0, f64 *, 0x198), 0);

block_12:
        M2C_FIELD(arg0, f32 *, 0x198) = var_fv0;
*(float *) ((char *) arg0 + 0x19c) = var_fv0;
    }
}
