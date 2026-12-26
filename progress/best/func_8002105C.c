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

void func_8000E04C(void *); /* matched callee */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern M2C_UNK D_8008F1BC;
extern f32 D_800AADB8;
extern f32 D_800AADBC;
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern M2C_UNK func_80021138;

void func_8002105C(void) {
    sprintf(D_800DB5D0 + 0x26, "Speed Cnt3");
    D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    func_8000E04C(&D_8008F1BC);
    M2C_FIELD(D_800DB5D0, f32 *, 0x54) = (f32) M2C_FIELD(D_800DB5D4, f32 *, 0x50);

    M2C_FIELD(D_800DB5D0, u16 *, 0x80) = (u16) (M2C_FIELD(D_800DB5D0, u16 *, 0x80) + M2C_FIELD(D_800DB5D4, u16 *, 0x80) + 0x10);
    M2C_FIELD(D_800DB5D0, f32 *, 0x40) = (f32) D_800AADBC;

    M2C_FIELD(D_800DB5D0, s16 *, 0x120) = 3;
    M2C_FIELD(D_800DB5D0, s16 *, 0x122) = 0xFFFF;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80021138;
}
