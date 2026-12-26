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
M2C_UNK func_8000DEA8(M2C_UNK, s32 *, void **);     /* extern */
extern void *D_800DB5D0;
extern s32 D_800DB5D4;

void func_80021138(void) {
    s32 temp_t6;
    u16 temp_a0;

    temp_t6 = M2C_FIELD(D_800DB5D0, s32 *, 0xC);
    D_800DB5D4 = temp_t6;
    temp_a0 = M2C_FIELD(((M2C_FIELD(D_800DB5D0, u16 *, 0x120) * 2) + temp_t6), u16 *, 0x120);
    if (M2C_FIELD(D_800DB5D0, u16 *, 0x122) != temp_a0) {
        M2C_FIELD(D_800DB5D0, u16 *, 0x122) = temp_a0;
        M2C_FIELD(D_800DB5D0, s16 *, 0x76) = (s16) (M2C_FIELD(D_800DB5D0, u16 *, 0x122) + 0x8F);
        M2C_FIELD(D_800DB5D0, u8 *, 0x118) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x118) | 0x80);
    }
    func_8000DEA8(1, &D_800DB5D4, &D_800DB5D0);
    func_8000BFFC();
}
