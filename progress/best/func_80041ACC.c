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

void func_80041ACC(u8 *arg0, u8 *arg1, f32 arg2, f32 arg3, s32 arg4) {
    f32 sp34;
    f32 sp30;
    f32 sp2C;

    guMtxXFML(arg1 + 0x88, arg2, arg3, M2C_BITWISE(f32, arg4), &sp34, &sp30, &sp2C);
    M2C_FIELD(arg0, f64 *, 0x40) = (f64) (M2C_FIELD(arg1, f64 *, 0x40) + (f64) sp34);
    M2C_FIELD(arg0, f64 *, 0x48) = (f64) (M2C_FIELD(arg1, f64 *, 0x48) + (f64) sp30);
    M2C_FIELD(arg0, f64 *, 0x50) = (f64) (M2C_FIELD(arg1, f64 *, 0x50) + (f64) sp2C);
}
