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

void func_8002E14C(f64 *arg0, f64 *arg1, void *arg2, s32 arg3, f32 arg4, s32 arg5, f32 arg6, s32 arg7, f64 arg8) {
    f64 sp38;
    f64 sp28;
    f64 sp20;
    f64 temp_fv0;

    temp_fv0 = func_8002FEE4((f64) arg6, (f64) arg8, 0.0, M2C_BITWISE(f32, arg8));
    sp38 = temp_fv0;
    func_8002FAB4(&sp28, &sp20, M2C_BITWISE(s32, arg8), arg7, 0.0, func_8002FB58(M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 4)) + (temp_fv0 * 0.5)));
    *arg0 += sp28;
    *arg1 += sp20;
    M2C_FIELD(arg2, f32 *, 0) = func_8002FB58(M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0)) + sp38);
}
