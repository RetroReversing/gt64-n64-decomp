/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike func_80013730 (70% similar) by autopilot; 1510 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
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
extern M2C_UNK D_8008E9B0;
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern M2C_UNK D_8015FDF8;
extern M2C_UNK D_8015FDF8;
extern M2C_UNK D_80160450;
extern M2C_UNK func_800206EC;
extern M2C_UNK func_800247FC;

extern char D_800AA824[];
void func_80013C8C(void) {



    func_800015C0((*(int *) ((char *) &D_800DB5D0 + 0x0)) + 38, &D_800AA824, 1);
    func_800015C0(&func_800247FC, 0x1810, 1);
    M2C_FIELD(D_800DB5D0, s16 *, 0x22) = 2;
    M2C_FIELD(D_800DB5D0, f32 *, 0x64) = 0.0f;
    M2C_FIELD(&D_8008E9B0, s16 *, 0) = 2;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x120) = &D_8008E9B0;
    M2C_FIELD(D_800DB5D0, f32 *, 0x128) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x12C) = 104.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x124) = 0.5f;
    M2C_FIELD(D_800DB5D0, s16 *, 0x80) = 0x2000;



D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    M2C_FIELD(D_800DB5D0, u16 *, 0x158) = (u16) M2C_FIELD(D_800DB5D4, u16 *, 0x16A);
    M2C_FIELD(D_800DB5D0, s16 *, 0x150) = -1;
    M2C_FIELD(D_800DB5D0, s16 *, 0x154) = -1;
    M2C_FIELD(D_800DB5D0, s16 *, 0x152) = (s16) (M2C_FIELD(D_800DB5D0, s16 *, 0x150) + 1);
M2C_FIELD(&D_8008E9B0, s16 *, 0x58) = 4;
M2C_FIELD(&D_8008E9B0, s16 *, 0x5A) = 2;
M2C_FIELD(&D_8008E9B0, s16 *, 0x5C) = 2;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x148) = &D_8015FDF8;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x14C) = &D_8015FDF8;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &D_80160450;
}
