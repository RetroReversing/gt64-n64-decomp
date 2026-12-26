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
M2C_UNK func_8000DEA8(M2C_UNK);            /* extern */
extern void *D_800DB5D0;
extern void *D_800DB5D4;

void func_80020B60(void) {
    u8 temp_a0;
    void *temp_t7;
    void *temp_t9;

    temp_t7 = M2C_FIELD(M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC), M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t7;
    temp_t9 = M2C_FIELD(temp_t7, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t9;
    temp_a0 = M2C_FIELD(temp_t9, u8 *, 0x164);
    if (temp_a0 != M2C_FIELD(D_800DB5D0, u8 *, 0x120)) {
        M2C_FIELD(D_800DB5D0, u8 *, 0x120) = temp_a0;
        M2C_FIELD(D_800DB5D0, s16 *, 0x76) = (s16) (M2C_FIELD(D_800DB5D0, u8 *, 0x120) + 0x87);
        M2C_FIELD(D_800DB5D0, u8 *, 0x118) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x118) | 0x80);
    }
    func_8000DEA8(1);
    func_8000BFFC();
}
