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

f64 func_800313B0(f64, f64, s32, f64, f32, f32);    /* extern */
extern char D_80093188[];
extern f32 D_80093228;
extern f64 D_800AB920;

f64 func_80037088(f64 arg0) {
    s32 sp28;
    f64 temp_fv0;
    f64 var_fv1;
    s32 temp_ft3;
    s32 var_a0;
    s32 var_at;
    s32 var_v1;
    void *temp_v0;

    var_a0 = 1;
    temp_ft3 = (s32) (arg0 * D_800AB920);
    var_v1 = temp_ft3;
    if (temp_ft3 < 0) {
        var_a0 = -1;
    }
    var_at = var_v1 < 0x29;
    if (temp_ft3 < 0) {
        var_v1 = -temp_ft3;
        var_at = var_v1 < 0x29;
    }
    if (var_at != 0) {
        temp_v0 = (var_v1 * 4) + D_80093188;
        sp28 = var_a0;
        temp_fv0 = func_800313B0((f64) M2C_FIELD(temp_v0, f32 *, 0), (f64) M2C_FIELD(temp_v0, f32 *, 4), var_a0, arg0, 2.5625f, 0.0f);
        var_fv1 = temp_fv0;
    } else {
        var_fv1 = (f64) D_80093228;
    }
    return var_fv1 * (f64) var_a0;
}
