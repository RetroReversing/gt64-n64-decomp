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

s32 func_8000BB70();
s32 func_8000DEA8();
s32 guMtxXFML(void *, f32, f32, f32, f32 *, f32 *, f32 *); /* extern */
extern f64 D_800AD500;
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_801653C0;
extern s32 func_8000172C;

void func_80041888(void) {
    u8 *sp3C;
    void *sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    void *temp_t1;
    u8 *temp_t6;
    void *temp_v0;
    void *temp_v1;

    temp_t6 = M2C_FIELD(D_800DB5D0, s32 **, 0xC);
    D_800DB5D4 = temp_t6;
    temp_v1 = D_800DB5D0 + 0x120;
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) += 1;
    temp_t1 = temp_t6 + 0x120;
    D_800DB5D4 = M2C_FIELD(M2C_FIELD(D_800DB5D0, s32 **, 0xC), s32 **, 0xC);
    M2C_FIELD(temp_v1, f64 *, 0x10) += (D_800AD500 * (f64) (f32) M2C_FIELD(D_800DB5D0, s32 *, 0x1C));
    M2C_FIELD(temp_v1, f64 *, 0x18) += (((f64) M2C_FIELD(temp_t1, f32 *, 0x5C) / 4.5) - 10.0);
    sp3C = temp_t1;
    sp38 = temp_v1;
    guMtxXFML(D_800DB5D4 + 0x88, (f32) M2C_FIELD(temp_v1, f64 *, 8), (f32) M2C_FIELD(temp_v1, f32 *, 0x14), (f32) M2C_FIELD(temp_v1, f64 *, 0x18), &sp34, &sp30, &sp2C);
    M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) (M2C_FIELD(sp38, f64 *, 0x30) + (f64) sp34);
    M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) (M2C_FIELD(sp38, f64 *, 0x38) + (f64) sp30);
    M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) (M2C_FIELD(sp38, f64 *, 0x40) + (f64) sp2C);
    if (M2C_FIELD(D_800DB5D0, u8 *, 0x118) & 0x40) {
        M2C_FIELD(sp3C, u8 *, 0x69) -= 1;
        temp_v0 = sp3C + M2C_FIELD(sp38, s16 *, 0x48);
        M2C_FIELD(temp_v0, u8 *, 0x60) -= 1;
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_8000172C;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        func_8000BB70(~M2C_FIELD(D_800DB5D4, u16 *, 0x22) & 3);
        return;
    }
    func_8000DEA8(0);
    func_8000BB70(3);
}
