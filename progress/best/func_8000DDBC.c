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

M2C_UNK func_8000DA40();                            /* extern */
extern void *D_800DB5D0;

void func_8000DDBC(void *arg0, s32 arg1) {
    M2C_FIELD(D_800DB5D0, s16 *, 0x7C) = (s16) (M2C_FIELD(arg0, s16 *, 0) & 0xFFF);
    M2C_FIELD(D_800DB5D0, s8 *, 0x7E) = (s8) ((s32) ((u16) M2C_FIELD(arg0, s16 *, 0) & 0xFF) >> 8);
    if (!(arg1 & 0xFF)) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x84) = (void *) M2C_FIELD(arg0, M2C_UNK **, 4);
        return;
    }
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x8C) = (void *) M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(D_800DB5D0, s32 *, 0x90) = 0x30;
    M2C_FIELD(D_800DB5D0, s32 *, 0x94) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 8);
    M2C_FIELD(D_800DB5D0, s16 *, 0x98) = 0x100;
    M2C_FIELD(D_800DB5D0, s16 *, 0x9A) = (s16) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), u16 *, 0x10) - 1);
    M2C_FIELD(D_800DB5D0, s16 *, 0x9C) = 0;
    M2C_FIELD(D_800DB5D0, s16 *, 0x9E) = 0;
    M2C_FIELD(D_800DB5D0, s32 *, 0xA0) = -1;
    M2C_FIELD(D_800DB5D0, s32 *, 0xA4) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 8);
    func_8000DA40();
}
