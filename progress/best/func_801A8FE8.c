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

s32 func_8000BFFC();
s32 func_8000DEA8();

extern char D_800DB5D0[];
void func_801A8FE8(void) {
    u16 temp_a2;
    u16 temp_v1;
    void *temp_t6;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_v0 = *(void **)0x800DB5D0;
    temp_t6 = M2C_FIELD(temp_v0, s32 **, 0xC);
    *(void **)0x800DB5D4 = temp_t6;
    M2C_FIELD(temp_v0, f64 *, 0x40) = (f64) ((f64) M2C_FIELD(temp_v0, f32 *, 0x124) - M2C_FIELD(temp_t6, f64 *, 0x40));
    temp_v0_2 = *(void **)0x800DB5D0;
    temp_v1 = M2C_FIELD(temp_v0_2, u16 *, 0x120);
    if (temp_v1 == M2C_FIELD(*(void **)0x800DB5D4, s16 *, 0x134)) {
        M2C_FIELD(temp_v0_2, u8 *, 0x85) = 0xFF;
        M2C_FIELD(*(void **)0x800DB5D0, u16 *, 0x76) = (u16) M2C_FIELD(((*(s16 *)0x80162CB4 * 2) + 0x801C0000), u16 *, 0x798);
        temp_v0_3 = *(void **)0x800DB5D0;
        M2C_FIELD(temp_v0_3, u8 *, 0x118) |= 0x80;
        func_8000DEA8(1, &D_800DB5D0, 0x800F0000U);
        func_8000BFFC();
        return;
    }
    M2C_FIELD(temp_v0_2, u8 *, 0x85) = 0x80;
    temp_a2 = M2C_FIELD(((temp_v1 * 2) << 0x800F0000), u16 *, -0x77A8);
    if (temp_a2 != 0xFFFF) {
        M2C_FIELD(*(void **)0x800DB5D0, u16 *, 0x76) = (u16) M2C_FIELD(((temp_a2 * 2) + 0x801C0000), u16 *, 0x798);
        temp_v0_4 = *(void **)0x800DB5D0;
        M2C_FIELD(temp_v0_4, u8 *, 0x118) |= 0x80;
        func_8000DEA8(1, 0x800DB5D0, temp_a2);
        func_8000BFFC();
    }
}
