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

f64 func_8002FEE4(); /* matched callee */
f64 func_8002FF38(f64, f64); /* matched callee */
f64 func_8002FF6C(); /* matched callee */
void func_8002FE4C(f64 arg0, f64 arg1, f64 arg2, f64 arg4, f64 arg6, f64 arg8) {
    f32 sp24;
    f32 sp20;
    f64 temp_fv0;
    f64 var_fa0;

    arg2 = arg1;
    temp_fv0 = func_8002FEE4(arg0, arg6, /* f64+0x0 */ 0.0, /* f64+0x4 */ (f32) arg4);
    sp20 = 0.0;
    sp24 = M2C_BITWISE(f32, temp_fv0);
    if (arg6 < 0.0) {
        var_fa0 = -arg6;
    } else {
        var_fa0 = arg6;
    }
    func_8002FF6C(arg2, arg8, /* f64+0x0 */ 0.0, /* f64+0x4 */ func_8002FF38(var_fa0, M2C_BITWISE(f64, sp20)));
}
