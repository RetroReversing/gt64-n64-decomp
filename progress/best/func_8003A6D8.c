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

s32 func_8003A6D8(void *arg0, void *arg1, void *arg2, void *arg3) {
    int pad[14];
    f32 sp4C;
    f32 sp48;
    f64 sp40;
    f32 sp38[2];
    f64 temp_fa0;
    f64 temp_fa1;
    f64 temp_fs0;
    f64 temp_fs1;
    f64 temp_fs2;
    f64 temp_fs3;
    f64 temp_fs4;
    f64 temp_fs5;
    f64 temp_ft4;
    f64 temp_ft4_2;
    f64 temp_ft5;
    f64 temp_fv0;
    f64 temp_fv1;
    s32 temp_t0;
    s32 var_t2;
    s32 var_t6;
    s32 var_t7;
    s32 var_t9;
    s32 var_v0;

    temp_fs1 = M2C_FIELD(arg2, f64 *, 0);
    temp_fs0 = M2C_FIELD(arg0, f64 *, 0x10);
    temp_ft5 = M2C_FIELD(arg0, f64 *, 0);
    temp_fs2 = M2C_FIELD(arg2, f64 *, 0x10);
    sp40 = M2C_FIELD(arg3, f64 *, 0) - temp_fs1;
    temp_ft4 = M2C_FIELD(arg1, f64 *, 0x10) - temp_fs0;
    temp_fs3 = M2C_FIELD(arg1, f64 *, 0) - temp_ft5;
    sp4C = M2C_BITWISE(f32, temp_ft4);
    temp_fs4 = M2C_FIELD(arg3, f64 *, 0x10) - temp_fs2;
    sp38[1] = M2C_BITWISE(f32, (temp_ft4 * sp40));
    temp_fs5 = temp_fs3 * temp_fs4;
    sp38[0] = 0.0;
    sp48 = 0.0;
    if (M2C_BITWISE(f64, sp38[0]) == temp_fs5) {
        return 0;
    }
    temp_fv1 = temp_fs0 - temp_fs2;
    temp_fa0 = temp_ft5 - temp_fs1;
    var_t6 = 0;
    var_v0 = 0;
    temp_fv0 = temp_fs5 - M2C_BITWISE(f64, sp38[1]);
    temp_fa1 = ((temp_fv1 * sp40) - (temp_fa0 * temp_fs4)) / temp_fv0;
    temp_ft4_2 = ((temp_fv1 * temp_fs3) - (temp_fa0 * M2C_BITWISE(f64, sp4C))) / temp_fv0;
    if (temp_fa1 >= 0.0) {
        var_t6 = 1;
    }
    var_t7 = 0;
    if (temp_fa1 <= 1.0) {

    }
    var_t9 = 0;
    if (temp_ft4_2 >= 0.0) {
        var_t9 = 1;
    }
    temp_t0 = var_t6 & var_t7 & var_t9;
    var_t2 = temp_t0 & 0;

        var_t2 = temp_t0 & 1;
    
    if (var_t2 != 0) {
        var_v0 = 1;
    }
    return var_v0;
}
