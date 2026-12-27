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
M2C_UNK guMtxCatL(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK guMtxXFML(M2C_UNK *, f32, f32, f32, f32 *, f32 *, f32 *); /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, void *);         /* extern */
extern u8 *D_800DB5D0;
extern u8 D_80110928[];
extern u8 D_8011A594;

void func_8000BB70(s16 arg0) {
    M2C_UNK spB8;
    M2C_UNK sp78;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    u16 *temp_v1;
    u16 temp_a1;
    u8 *temp_s1;
    u8 *temp_s1_2;
    void *temp_v0;
    void *var_s0;

    temp_v1 = (D_8011A594 * 0x1E08) + D_80110928;
    temp_a1 = *((D_8011A594 * 0x1E08) + D_80110928);
    temp_s1 = temp_v1 + (temp_a1 * 0x78);
    *temp_v1 = temp_a1 + 1;
    M2C_FIELD(temp_s1, s16 *, 8) = arg0;
    temp_s1_2 = temp_s1 + 8;
    M2C_FIELD(temp_s1_2, s16 *, 14) = (s16) M2C_FIELD(D_800DB5D0, s16 *, 0x74);
    M2C_FIELD(temp_s1_2, u8 *, 14) = (u8) M2C_FIELD(D_800DB5D0, u8 *, 0x80);
    if (!(M2C_FIELD(D_800DB5D0, u8 *, 0x80) & 0x20)) {
        M2C_FIELD(temp_s1_2, f32 *, 0x30) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x5C);
        M2C_FIELD(temp_s1_2, f32 *, 0x30) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
        M2C_FIELD(temp_s1_2, f32 *, 0x34) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x60);
    }
 else {

    }
    M2C_FIELD(temp_s1_2, f64 *, 0x18) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x40);
    M2C_FIELD(temp_s1_2, f64 *, 0x20) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x48);
    M2C_FIELD(temp_s1_2, f64 *, 0x28) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x50);
    temp_v0 = D_800DB5D0;
    var_s0 = temp_v0;
    if (M2C_FIELD(temp_v0, u8 *, 0x80) & 0x80) {
        do {
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0xC);
            func_8004CAE4((s32) &spB8, M2C_FIELD(var_s0, f32 *, 0x60), 0.0f, 0.0f, 1.0f);
            func_8004CAE4((s32) &sp78, M2C_FIELD(var_s0, f32 *, 0x5C), 1.0f, 0.0f, 0.0f);
            guMtxCatL(&spB8, &sp78, &spB8);
            func_8004CAE4((s32) &sp78, M2C_FIELD(var_s0, f32 *, 0x64), 0.0f, 1.0f, 0.0f);
            guMtxCatL(&spB8, &sp78, &spB8);
            guMtxXFML(&spB8, (f32) M2C_FIELD(temp_s1_2, f64 *, 0x18), (f32) M2C_FIELD(temp_s1_2, f64 *, 0x20), (f32) M2C_FIELD(temp_s1_2, f64 *, 0x28), &sp70, &sp6C, &sp68);
            M2C_FIELD(temp_s1_2, f64 *, 0x18) = (f64) (M2C_FIELD(var_s0, f64 *, 0x40) + (f64) sp70);
            M2C_FIELD(temp_s1_2, f64 *, 0x20) = (f64) (M2C_FIELD(var_s0, f64 *, 0x48) + (f64) sp6C);
            M2C_FIELD(temp_s1_2, f64 *, 0x28) = (f64) (M2C_FIELD(var_s0, f64 *, 0x50) + (f64) sp68);
            M2C_FIELD(temp_s1_2, f32 *, 0x30) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0x30) + M2C_FIELD(var_s0, f32 *, 0x5C));
            M2C_FIELD(temp_s1_2, f32 *, 0x34) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0x34) + M2C_FIELD(var_s0, f32 *, 0x64));
            M2C_FIELD(temp_s1_2, f32 *, 0x38) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0x38) + M2C_FIELD(var_s0, f32 *, 0x60));
        } while (M2C_FIELD(var_s0, u8 *, 0x80) & 0x80);
    }
    M2C_FIELD(temp_s1_2, s32 *, 0x70) = (s32) M2C_FIELD(temp_v0, s32 *, 0x84);
    if (M2C_FIELD(D_800DB5D0, u8 *, 0x80) & 0x40) {
        M2C_FIELD(temp_s1_2, s32 *, 0x74) = (s32) M2C_FIELD(M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC), s32 *, 0x108);
    }
 else {
        M2C_FIELD(temp_s1_2, s32 *, 0x74) = (s32) M2C_FIELD(D_800DB5D0, s32 *, 0x108);
    }
    sprintf(temp_s1_2 + 5, "%s", D_800DB5D0 + 0x26);
}
