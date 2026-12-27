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

f64 func_800371F8(f64, f32, f32, f64);              /* extern */
extern f64 D_800AB938;

f64 func_80037268(f64 arg0, f32 arg1, f32 arg2, f32 arg3, f64 arg4) {
    f64 var_fv1;

    arg2 = arg3;
    arg3 = arg1;
    if (arg0 != 0.0) {
        var_fv1 = func_800371F8(arg4, 0.0, (f32) M2C_BITWISE(f64, arg2), D_800AB938) / 4.0;
    } else {
        var_fv1 = 0.0;
    }
    return var_fv1;
}
