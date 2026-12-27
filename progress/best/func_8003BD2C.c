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

void func_8004CAE4(s32, f32, f32, f32, f32); /* matched callee */
M2C_UNK guMtxXFML(M2C_UNK *, s32, s32, s32, f32 *, f32 *, f32 *); /* extern */
extern M2C_UNK D_80093380;
extern void *D_800DB5D0;

void func_8003BD2C(u8 *arg0, s32 arg1) {
    int pad[16];
int *__repair_home1 = &arg1;

    f32 spAC;
    f32 spA8;
    f32 spA4;
    M2C_UNK sp60;
    s32 temp_s6;
    s32 var_s2;
    u8 *var_s0;
    u8 *var_s1;

    temp_s6 = M2C_FIELD(arg0, s32 *, 0x2D0);
    if (((*__repair_home1) & 0xFF) == 1) {
        func_8004CAE4((s32) &sp60, M2C_FIELD(D_800DB5D0, f32 *, 0x64), 0.0f, 1.0f, 0.0f);
        var_s1 = arg0 + 0x2D8;
        var_s0 = (temp_s6- 0x30) + &D_80093380;
        var_s2 = 0;
        do {
            guMtxXFML(&sp60, M2C_FIELD(var_s0, s32 *, 0), M2C_FIELD(var_s0, s32 *, 4), M2C_FIELD(var_s0, s32 *, 8), &spAC, &spA8, &spA4);
            var_s2 += 0xC;
            M2C_FIELD(var_s1, f64 *, 0) = (f64) (M2C_FIELD(D_800DB5D0, f64 *, 0x40) + (f64) spAC);
            var_s0 += 0xC;
            M2C_FIELD(var_s1, f64 *, 8) = (f64) (M2C_FIELD(D_800DB5D0, f64 *, 0x48) + (f64) spA8);
            var_s1 += 0x18;
            M2C_FIELD(var_s1, f32 *, -4) = M2C_BITWISE(f32, (M2C_FIELD(D_800DB5D0, f64 *, 0x50) + (f64) spA4));

        } while (var_s2 != 0x30);
        M2C_FIELD(D_800DB5D0, s8 *, 0x168) = 1;
        return;
    }
    M2C_FIELD(D_800DB5D0, s8 *, 0x168) = 0;
}
