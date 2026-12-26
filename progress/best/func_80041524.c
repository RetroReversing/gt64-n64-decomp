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

M2C_UNK func_80041ACC(f32, void *, void *, f32, f32, f32); /* extern */
M2C_UNK func_80041B7C(f32, void *, s16, M2C_UNK, f64, f64, f64, void *); /* extern */
s32 guRandom(); /* extern */
extern u8 D_80092DF0[];
extern f64 D_800AD4E8;
extern f64 D_800AD4F0;
extern f64 D_800AD4F8;
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern M2C_UNK func_8000172C;
extern M2C_UNK func_80041888;

void func_80041524(s16 arg0, s32 *arg1) {
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    u8 sp54;
    void *sp50;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fa0;
    f32 var_fv0;
    f32 var_fv1;
    s16 var_a2;
    s16 var_v0;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_hi;
    s32 temp_v1;
    void *temp_s0;
    u8 *temp_t0;
    void *temp_t7;
    void *temp_v1_2;

    temp_a3 = *arg1;
    var_v0 = 0;
    var_a2 = 3;
    temp_t0 = D_800DB5D4 + 0x120;
loop_1:
    temp_v1 = 8 >> var_v0;
    if (temp_a3 & temp_v1) {
        *arg1 = temp_a3 & ~temp_v1;
    }
 else {
        var_v0 += 1;
        var_a2 = (var_a2 - 1) & 0xFFFF;
        if (var_v0 < 4) {
            goto loop_1;
        }
    }
    if ((var_v0 == 4) || (temp_v1_2 = temp_t0 + var_a2, (((s32) M2C_FIELD(temp_t0, u8 *, 0x69) < 6) == 0)) || ((s32) M2C_FIELD(temp_v1_2, u8 *, 0x60) >= 3)) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
        return;
    }
    M2C_FIELD(D_800DB5D0, s16 *, 0x168) = var_a2;
    sp54 = *(s32 *)(M2C_FIELD(temp_t0, s32 *, 0x48) + var_a2);
    M2C_FIELD(temp_v1_2, u8 *, 0x60) = (u8) (M2C_FIELD(temp_v1_2, u8 *, 0x0) + 1);
    temp_a0 = (var_a2 >> 1) * 0xC;

    var_fv1 = *(D_80092DF0 + ((sp54 & 0xF) * 0x18) + temp_a0);
    temp_s0 = D_800DB5D0 + 0x120;
    if ((s32) sp54 & 0x40000000) {
        var_fv1 = 0.0f - var_fv1;
    }
    var_fa0 = (f32) ((f64) M2C_FIELD((D_80092DF0 + ((sp54 & 0xF) * 0x18) + temp_a0), f32 *, 4) - D_800AD4E8);
    if ((s32) sp54 & 0x20000000) {
        var_fa0 = 0.0f - var_fa0;
    }
    var_fv0 = (f32) ((f64) M2C_FIELD((D_80092DF0 + ((sp54 & 0xF) * 0x18) + temp_a0), f32 *, 8) - 2.0);
    if ((s32) sp54 & 0x10000000) {
        var_fv0 = 0.0f - var_fv0;
    }
    sp50 = temp_t0;
    sp58 = var_fv0;
    sp60 = var_fv1;
    sp5C = var_fa0;
    temp_fv1 = (f32) ((f64) var_fv1 + (((f64) (f32) (guRandom(var_fa0, &D_80092DF0, temp_a0, D_80092DF0, var_a2, temp_a3) % 1800) * D_800AD4F0) - 9.0));
    sp60 = temp_fv1;
    temp_hi = guRandom() % 1000;
    temp_t7 = M2C_FIELD(M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC), M2C_UNK **, 0xC);

    M2C_FIELD(temp_s0, f64 *, 0x30) = (f64) M2C_FIELD(temp_t7, f64 *, 0x40);
    M2C_FIELD(temp_s0, f64 *, 0x38) = (f64) M2C_FIELD(D_800DB5D4, f64 *, 0x48);
D_800DB5D4 = temp_t7;
    M2C_FIELD(temp_s0, f64 *, 0x40) = (f64) M2C_FIELD(D_800DB5D4, f64 *, 0x50);
    temp_fv0 = (f32) ((f64) var_fv0 + (((f64) (f32) temp_hi * D_800AD4F8) - 5.0));
    sp58 = ((f32) ((f64) var_fv0 + (((f64) (f32) temp_hi * D_800AD4F8) - 5.0)));
    func_80041ACC(var_fa0, D_800DB5D0, D_800DB5D4, temp_fv1, var_fa0, temp_fv0);
    func_80041B7C(var_fa0, arg0, arg0, 0.0, (f64) temp_fv1, (double) temp_fv1, (f64) temp_fv0, temp_t0);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80041888;
}
