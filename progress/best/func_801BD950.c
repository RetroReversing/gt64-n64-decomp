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

M2C_UNK func_80021A58(s32);                         /* extern */

void func_801BD950(u32 arg0) {
    s32 sp18;
    void *temp_v0;

    sp18 = (arg0 >> 0x18) & 0x7F;
    func_80021A58(arg0 & 0xFFFFFF);
    if (sp18 != 0) {
        M2C_FIELD(*(void **)0x800DB5D0, u16 *, 0x76) = (u16) M2C_FIELD(((((sp18 & 0xF) - 1) * 2) + 0x801C0000), u16 *, 0x7EC);
        temp_v0 = *(void **)0x800DB5D0;
        M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
        return;
    }
    M2C_FIELD(*(s32 *)0x800DB5D0, u16 *, 0x76) = 0xFFFFU;
}
