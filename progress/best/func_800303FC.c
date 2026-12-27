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

f64 func_800301D0(f64, u16, u16, s32);              /* extern */
f64 func_80033530(f64, f64, void *, f64, s32);      /* extern */

void func_800303FC(u8 *arg0) {
    s32 unksp8C;
    f64 sp78[3];
    f64 sp68;
    f64 sp60;
    f64 sp58;
    f32 sp54;
    f32 sp50;
    void *sp2C;
    f64 temp_ft2;
    f64 temp_ft3;
    f64 temp_fv0;
    f64 temp_fv1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_v0_2 = arg0 + 0xB0;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_ft2 = (f64) M2C_FIELD(temp_v0, f32 *, 4);
    sp78[1] = temp_ft2;
    sp60 = M2C_FIELD(arg0, f64 *, 0x1F0);
    sp68 = M2C_FIELD(arg0, f64 *, 0x10);
    sp58 = M2C_FIELD(arg0, f64 *, 0x170);
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
    temp_fv1 = (f64) M2C_FIELD(temp_v0, f32 *, 0x10);
    sp78[0] = temp_fv1;

    sp54 = (f32) M2C_FIELD(arg0, f64 *, 0x150);
    sp50 = 0.0;
    temp_ft3 = temp_fv1 + ((sp68 + func_800301D0(M2C_FIELD(arg0, f64 *, 0x150), M2C_FIELD(temp_v1, u16 *, 0xC), M2C_FIELD(temp_v1, u16 *, 0xE), 1)) * sp58);
    sp2C = temp_v0_2;
    temp_fv0 = func_80033530(temp_ft3 + ((sp60 * M2C_BITWISE(f64, unksp8C)) / temp_ft2), M2C_FIELD(temp_v0_2, f64 *, 0x18), arg0, temp_fv1, (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0xA));
    M2C_FIELD(temp_v0_2, f64 *, 0x18) = temp_fv0;
    M2C_FIELD(temp_v0_2, f64 *, 0xA0) = M2C_BITWISE(f64, sp50);
    M2C_FIELD(temp_v0_2, f64 *, 0x20) = (f64) (temp_fv0 * M2C_BITWISE(f64, sp50));
}
