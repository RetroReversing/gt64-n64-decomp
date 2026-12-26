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

M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK, s16 *); /* extern */
M2C_UNK func_8000CD84(s32, s16, s16, M2C_UNK, s32); /* extern */
M2C_UNK func_80014524(M2C_UNK);                     /* extern */
M2C_UNK func_80014660(s16);                         /* extern */
M2C_UNK func_800157A8(s32, u16);                    /* extern */
M2C_UNK func_80016750();                            /* extern */
s32 guRandom();                                     /* extern */
extern u16 D_8008EE34;
extern u16 D_80093790;
extern M2C_UNK D_80093850;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s32 D_800E8830;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern M2C_UNK D_8015FC48;
extern u8 D_801626F2;
extern f32 D_801626F4;
extern M2C_UNK func_80017D5C;
extern M2C_UNK func_800239A4;

void func_80017A9C(void) {
    u8 sp[256];
    u16 sp3C;
    f64 temp_fv0;
    s32 temp_t4;
    s32 var_v1;
    void *temp_v0;

    sp3C = D_8008EE34;
    D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    func_80014524(0);
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x150) < 0) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) + 1);
        temp_v0 = (M2C_FIELD((sp + (((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x1C) >> 5) & 1)), u8 *, 0x3C) * 0x18) + (D_80093790 * 8) + &D_80093850;
        func_8000CD84(M2C_FIELD(temp_v0, s32 *, 0), M2C_FIELD(temp_v0, s16 *, 4), M2C_FIELD(temp_v0, s16 *, 6), 1, 1);
    }
 else {
        D_8015FC30 &= 0xDFFF;
        D_801626F2 &= 0xFFFE;
        D_8015FC30 |= 1;
        M2C_FIELD(((M2C_UNK *)((s8 *)&D_8015FC48 + (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 4))), s32 *, -4) = (s32) (((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x134) / 10) & 0xFFFFFF);
        M2C_FIELD(((M2C_UNK *)((s8 *)&D_8015FC48 + (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 4))), s32 *, -4) = (s32) (D_8015FC34 << 0x18);
        func_800015C0(&func_800239A4, 0x1801, 1, &D_8015FC30);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80017D5C;
    }
    if (D_8015FC30 & 0xFFF) {
        func_80014660(M2C_FIELD(D_800DB5D0, s16 *, 0x150));
    }
    func_800157A8(M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1, M2C_FIELD(D_800DB5D4, u16 *, 0x16A));
    func_80016750();
    if ((((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x1C) % 8) == 0) || (*(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x1c)) < 0) {
        temp_t4 = (guRandom() + D_800E8830) & 0x13;
        var_v1 = temp_t4;
        if (temp_t4 & 0x10) {
            var_v1 = -(temp_t4 & 3);
        }
        D_801626F4 = (f32) ((f64) D_801626F4 + ((f64) (f32) var_v1 / 10.0));
        temp_fv0 = (f64) D_801626F4;
        if (temp_fv0 >= 42.0) {
            D_801626F4 = 42.0f;
        }
 else if (temp_fv0 <= 38.0) {
            D_801626F4 = 38.0f;
        }
    }
}
