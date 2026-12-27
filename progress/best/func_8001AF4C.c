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

s32 func_80015548(void); /* matched callee */
s32 func_8001A568(void);          /* extern */
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern M2C_UNK D_8015FD50;
extern M2C_UNK func_8001AA90;
extern M2C_UNK func_8001AC8C;
extern M2C_UNK func_8002B1B4;

void func_8001AF4C(void) {
    void *temp_v0;
    void *temp_v0_2;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    func_80015548();
    M2C_FIELD(D_800DB5D0, u16 *, 0x15A) = (u16) M2C_FIELD(D_800DB5D4, u16 *, 0x16A);
    if (M2C_FIELD(M2C_FIELD(D_800DB5D4, M2C_UNK **, 0xC), u8 *, 0x123) != 0) {
        temp_v0 = (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 2) + &D_8015FD50;
        M2C_FIELD(D_800DB5D4, M2C_UNK **, 0x18) = &func_8002B1B4;
        M2C_FIELD(temp_v0, s16 *, -2) = (s16) (M2C_FIELD(temp_v0, s16 *, -2) | 0x8000);
        D_8015FC30 |= 0x4000;
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8001AC8C;
    }
 else if (func_8001A568() != 0) {
        temp_v0_2 = M2C_FIELD(D_800DB5D4, M2C_UNK **, 0xC);
        M2C_FIELD(temp_v0_2, u8 *, 0x121) = (u8) (M2C_FIELD(temp_v0_2, u8 *, 0x121) | M2C_FIELD(D_800DB5D0, u16 *, 0x22));
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
    }
    if (((s16) D_8015FC30 >> (M2C_FIELD(D_800DB5D0, u16 *, 0x22) + 0x1F)) & 1) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8001AA90;
    }
}
