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

M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern M2C_UNK D_8008E7D0;
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern u16 D_800E886E;
extern M2C_UNK D_80160450;
extern M2C_UNK D_80160450;
extern M2C_UNK func_80013DC4;
extern M2C_UNK func_800247FC;

void func_80013A00(void) {
    void *temp_t4;

    sprintf(D_800DB5D0 + 0x26, "REP CONTROL");
    func_800015C0(&func_800247FC, 0x1810, 1);
    M2C_FIELD(D_800DB5D0, s16 *, 0x22) = 1;
    M2C_FIELD(D_800DB5D0, f32 *, 0x64) = 0.0f;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x120) = &D_8008E7D0;
    M2C_FIELD(D_800DB5D0, f32 *, 0x128) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x12C) = 0.0f;
*(f32 *) ((u8 *) D_800DB5D0 + 0x124) = 0.0f;

    M2C_FIELD(D_800DB5D0, s16 *, 0x80) = 0;
    temp_t4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t4;
    M2C_FIELD(D_800DB5D0, u16 *, 0x158) = (u16) M2C_FIELD(temp_t4, u16 *, 0x16A);
    M2C_FIELD(D_800DB5D0, s16 *, 0x150) = -1;
    M2C_FIELD(D_800DB5D0, s16 *, 0x152) = (s16) (M2C_FIELD(D_800DB5D0, s16 *, 0x150) + 1);
    M2C_FIELD(D_800DB5D0, s16 *, 0x154) = -1;
    if (D_800E886E != 0x1234) {
        M2C_FIELD(&D_8008E7D0, s16 *, 0x58) = 0xA;
        M2C_FIELD(&D_8008E7D0, s16 *, 0x5A) = 8;
        M2C_FIELD(&D_8008E7D0, s16 *, 0x5C) = 2;
    }
 else {
        M2C_FIELD(&D_8008E7D0, s16 *, 0x58) = 4294967295;
        M2C_FIELD(&D_8008E7D0, s16 *, 0x5A) = 0x8;
        M2C_FIELD(&D_8008E7D0, s16 *, 0x5C) = 10;
    }
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x148) = &D_80160450;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x14C) = &D_80160450;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80013DC4;
}
