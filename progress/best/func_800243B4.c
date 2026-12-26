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

M2C_UNK func_8000BFFC();                            /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);       /* extern */
extern u16 D_800DB24A;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;

void func_800243B4(void) {
    u16 temp_a1;
    void *temp_t6;

    temp_t6 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t6;
    temp_a1 = M2C_FIELD(temp_t6, u16 *, 0x12C);
    if (M2C_FIELD(D_800DB5D0, u16 *, 0x76) != temp_a1) {
        M2C_FIELD(temp_t6, u16 *, 0x12C) = (u16) (temp_a1 & 0x7FFF);
        M2C_FIELD(D_800DB5D0, u16 *, 0x76) = (u16) M2C_FIELD(D_800DB5D4, u16 *, 0x12C);
        M2C_FIELD(D_800DB5D0, u8 *, 0x118) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x118) | 0x80);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0;
        M2C_FIELD(D_800DB5D0, u16 *, 0x120) = 8U;
    }
    if (M2C_FIELD(D_800DB5D0, u16 *, 0x120) != 0) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) - D_800DB24A);
        if (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) < 0) {
            M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x7D0;
            M2C_FIELD(D_800DB5D0, u16 *, 0x120) = (u16) (M2C_FIELD(D_800DB5D0, u16 *, 0x120) - 1);
        }
        if ((M2C_FIELD(D_800DB5D0, u16 *, 0x120) & 1) && (D_8015FC30 & M2C_FIELD(D_800DB5D0, u16 *, 0x22))) {
            func_8000DEA8(1);
            func_8000BFFC();
        }
    }
}
