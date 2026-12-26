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

void *func_8000B8F0();
s16 func_8001DB58();
s32 func_80020674();
s32 func_80025B38();
extern f64 D_800AAD20;
extern f32 D_800AAD2C;
extern void *D_800DB5D0;

void func_8001E7A4(s32 arg0) {
    int pad[2];
    s32 sp24;
    s32 temp_v0;
    void *temp_s0;
    void *temp_v0_2;

    temp_s0 = M2C_FIELD(D_800DB5D0, s32 **, 0x120);
    M2C_FIELD(temp_s0, s16 *, 0x56) = func_8001DB58(arg0, temp_s0);
    temp_v0 = func_80020674(temp_s0);
    sp24 = temp_v0;
    func_80025B38(temp_v0, M2C_FIELD(D_800DB5D0, s16 *, 0x15C));
    M2C_FIELD(D_800DB5D0, s16 *, 0x15C) = (s16) sp24;
    M2C_FIELD(temp_s0, s16 *, 0x54) = (s16) sp24;
    temp_v0_2 = func_8000B8F0(temp_s0);
    M2C_FIELD(D_800DB5D0, f32 *, 0x64) = (f32) ((f64) M2C_FIELD(temp_v0_2, f32 *, 0xF0) + D_800AAD20);
    M2C_FIELD(D_800DB5D0, f32 *, 0x5C) = (f32) (M2C_BITWISE(f64, D_800AAD2C) - (f64) M2C_FIELD(temp_v0_2, f32 *, 0xF4));
}
