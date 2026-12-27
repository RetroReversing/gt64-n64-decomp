/* its saved C fitted to the target by autopilot */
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

void func_8004CAE4(s32, f32, f32, f32, f32); /* matched callee */
M2C_UNK func_80041ACC(void *, void *, f32, f32, f32); /* extern */
M2C_UNK func_80041B7C(void *, M2C_UNK, M2C_UNK, f64, f64, f64, M2C_UNK *); /* extern */
M2C_UNK func_80041C74(void *, s32, f32 *, f32 *, f32 *); /* extern */
M2C_UNK guMtxCatL(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_80094D70;
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern M2C_UNK func_8004040C;

void func_80040288(void) {
    u8 subroutine_arg1;
    f32 sp114;
    f32 sp110;
    f32 sp10C;
    u8 spC8[0x44];
    u8 sp88[0x40];
    u8 sp48[0x40];
    u8 sp44;
    void *sp3C;
    void *temp_a0;
    u8 *temp_t6;
    void *temp_v0;

    temp_t6 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t6;
    temp_v0 = temp_t6 + 0x120;
    temp_a0 = D_800DB5D0 + 0x120;
    sp44 = *(s32 *)(M2C_FIELD(temp_v0, s32 *, 0x40) + M2C_FIELD(temp_v0, u8 *, 0x6B));
    M2C_FIELD(temp_a0, M2C_UNK **, 4) = &D_80094D70;
    M2C_FIELD(temp_v0, u8 *, 0x6B) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x6B) + 1);
    sp3C = temp_a0;
    D_800DB5D4 = M2C_FIELD(M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC), M2C_UNK **, 0x4);
    func_80041C74(temp_a0, subroutine_arg1, &sp114, &sp110, &sp10C);
    func_80041ACC(D_800DB5D0, D_800DB5D4, sp114, sp110, sp10C);
func_8004CAE4(spC8, (float) (0.0f - ((double) (*(float *) ((char *) D_800DB5D4 + 0x10c)))), 0, 0x3F800000, 0.0f);
    func_8004CAE4((s32) spC8, (f32) (0.0 - (f64) M2C_FIELD(D_800DB5D4, f32 *, 0x10C)), 0.0f, 1.0f, 0.0f);
    func_8004CAE4((s32) sp88, M2C_FIELD(D_800DB5D4, f32 *, 0x110), 1.0f, 0.0f, 0.0f);
    guMtxCatL(sp88, spC8, sp48);
    func_80041B7C(sp3C, 0, 0.0, (f64) sp114, (f64) sp110, (f64) sp10C, sp48);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8004040C;
}
