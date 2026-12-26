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

M2C_UNK func_8000E04C(M2C_UNK *);                   /* extern */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern M2C_UNK D_8008F224;
extern M2C_UNK D_8008F24C;
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern u16 D_8015FD74;
extern M2C_UNK func_8000172C;
extern M2C_UNK func_80021E80;

void func_80021F84(void) {
    u8 sp[256];
    M2C_UNK sp18;

    if (D_8015FD74 == 0) {


        M2C_FIELD(&sp18, s32 *, 4) = (s32) M2C_FIELD(&D_8008F24C, s32 *, 8);

        M2C_FIELD(&sp18, s32 *, 0x18) = (s32) M2C_FIELD(&D_8008F24C, s32 *, 0x4);
        M2C_FIELD(&sp18, s32 *, 0xC) = (s32) M2C_FIELD(&D_8008F24C, s32 *, 0x18);
        M2C_FIELD(&sp18, s32 *, 0x14) = (s32) M2C_FIELD(&D_8008F24C, s32 *, 0xC);
        M2C_FIELD(&sp18, u16 *, 0x1C) = (u16) M2C_FIELD(&D_8008F24C, u16 *, 0x1C);
        sprintf(D_800DB5D0 + 0x26, "ENEMY MARK");
        D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        func_8000E04C(&D_8008F224);
        M2C_FIELD(D_800DB5D0, u16 *, 0x76) = (u16) M2C_FIELD((sp + (M2C_FIELD(D_800DB5D4, s16 *, 0x74) * 2)), u16 *, 0x18);
        M2C_FIELD(D_800DB5D0, u8 *, 0x118) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x118) | 0x80);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80021E80;
        return;
    }
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
}
