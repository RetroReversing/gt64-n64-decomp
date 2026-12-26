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

f32 func_800363FC(f32); /* matched callee */
M2C_UNK func_8000BB70(s32);                         /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);                     /* extern */
f32 func_800363B0(f32, f32);                        /* extern */
M2C_UNK func_80036404();                            /* extern */
M2C_UNK func_8003654C();                            /* extern */
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;

void func_80036A08(void) {
    void *sp1C;
    void *temp_t6;
    void *temp_v1;

    temp_t6 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t6;
    temp_v1 = D_800DB5D0 + 0x120;
    if (!(M2C_FIELD(temp_t6, u8 *, 0x119) & 0x30)) {
        sp1C = temp_v1;
        M2C_FIELD(temp_v1, f32 *, 0x18) = func_800363FC(M2C_FIELD(temp_t6, f32 *, 0x150));
        M2C_FIELD(temp_v1, f32 *, 0x14) = func_800363B0(M2C_FIELD(temp_v1, f32 *, 0x14), M2C_FIELD(D_800DB5D4, f32 *, 0x154));
        func_80036404();
        func_8003654C();
        if (M2C_FIELD(D_800DB5D4, s32 *, 0x170) & 0x40) {
            func_8000DEA8(0);
            func_8000BB70(~M2C_FIELD(D_800DB5D4, u16 *, 0x22) & 3);
        } else {
            func_8000DEA8(0);
            func_8000BB70(3);
        }
    }
}
