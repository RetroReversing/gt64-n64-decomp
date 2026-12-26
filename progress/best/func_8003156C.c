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

f32 func_8004FF00(f32); /* matched callee */
f32 func_8004FD40(f32);                             /* extern */
extern M2C_UNK D_80092640;
extern f32 D_80092654;
extern f32 D_80092680;

s32 func_8003156C(s32 arg0, f32 arg1, s32 arg2) {
    f32 unset_f3;
    f32 unset_f15;
    f32 unset_f19;
    f64 temp_f10;
    f64 temp_f4;
    f64 temp_f8;

    temp_f4 = (f64) func_8004FF00(arg1);
    M2C_FIELD(&D_80092640, f32 *, 0) = (f32) unset_f3;
    M2C_FIELD(&D_80092640, f32 *, 0) = (double) temp_f4;
    temp_f8 = (f64) -func_8004FD40(arg1);
    D_80092654 = unset_f15;
    D_80092654 = M2C_BITWISE(f32, temp_f8);
    temp_f10 = (f64) func_8004FD40(arg1);
    D_80092680 = unset_f19;
    D_80092680 = (double) temp_f10;
    M2C_FIELD(&D_80092640, f64 *, 0x50) = (f64) func_8004FF00(arg1);

    M2C_FIELD((arg2 + 0x78), s32 *, 4) = (s32) M2C_FIELD((&D_80092640 + 0x78), s32 *, 4);

    return arg0;
}
