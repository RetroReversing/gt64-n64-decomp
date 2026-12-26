/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s16 M2C_UNK;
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

extern u16 D_80093790;
extern char D_80093850[];
extern u8 *D_800DB5D0;
extern s32 D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8000CD84(u8 *, s16, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_8000CF80(M2C_UNK *, s16, s16, M2C_UNK, s32); /* extern */
s32 func_80014444();                                /* extern */
s32 func_80014524(M2C_UNK);                         /* extern */
M2C_UNK func_80014660(s16);                         /* extern */
M2C_UNK func_80014D78(s16);                         /* extern */
M2C_UNK func_800157A8(s32, u16);                    /* extern */
M2C_UNK func_8001728C(s32);                         /* extern */
M2C_UNK sprintf(u8 *, M2C_UNK *, s16);              /* extern */
extern s16 D_8015FC36;
extern s16 D_8015FC3C;
extern M2C_UNK D_8015FC48;
extern M2C_UNK D_8015FC66;
extern s16 D_8015FD1E;
extern s16 D_8015FD20;
extern u32 D_8015FD24;
extern s16 D_8016090E;
extern M2C_UNK func_800227E4;
extern M2C_UNK func_80022DCC;

s32 func_800173EC(void) {
    u8 sp48;
    s32 sp44;
    s32 sp3C;
    s32 sp38;
    s16 var_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_t1;
    s32 var_v0;
    u16 temp_v1;
    u32 temp_lo;
    void *temp_a0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;

    sp38 = 0;
    func_80014660(M2C_FIELD(D_800DB5D0, s16 *, 0x150));
    sp3C = 0;
    temp_v0 = func_80014444();
    if (temp_v0 >= 0) {
        var_t1 = temp_v0 + (M2C_FIELD(D_800DB5D0, s16 *, 0x150) * 3);
        goto block_9;
    }
    temp_v0_2 = func_80014524(1);
    sp44 = temp_v0_2;
    if (temp_v0_2 >= 0) {
        temp_lo = (u32) *(s32 *)(M2C_FIELD(D_800DB5D0, s32 *, 0x148) + (temp_v0_2 * 4)) / 10U;
        if (temp_lo < (u32) D_8015FD24) {
            D_8015FD1E = (s16) temp_v0_2;
            D_8015FD24 = temp_lo;
            D_8015FD20 = M2C_FIELD(D_800DB5D4, s16 *, 0x74);
        }
        if (D_8015FC36 != 0) {
            sp3C = 1;
        }
 else {
            func_800015C0(&func_80022DCC, 0x1802, 1);
        }
        func_800015C0(&func_800227E4, 0x1801, 1);
        M2C_FIELD(((s8 *)&D_8015FC48 + (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 4)), s32 *, -4) = (s32) (((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x134) / 10) & 0xFFFFFF);
        temp_a0 = (s8 *)&D_8015FC48 + (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 4);
        var_t1 = (sp44 * 3) + 2;
        M2C_FIELD(temp_a0, s32 *, -4) = (s32) (M2C_FIELD(temp_a0, s32 *, -4) | ((D_8015FC34 - M2C_FIELD(D_800DB5D0, s16 *, 0x150)) << 0x18));
block_9:
        sp44 = var_t1;
    }
    func_800157A8(M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1, M2C_FIELD(D_800DB5D4, u16 *, 0x16A));
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x162) == 1) {
        D_8016090E = M2C_FIELD(D_800DB5D0, s16 *, 0x150);
    }
    sprintf(&sp48, "%d", M2C_FIELD(D_800DB5D0, s16 *, 0x162));
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x162) == 1) {
        var_v0 = 36;
    }
 else {
        var_v0 = 3;
    }
    func_8000CD84(&sp48, 0x104, 0x24, 260, var_v0);
    func_8000CF80("/8", 0x10C, 0x24, 3, 9);
    func_8000CF80("o", 0xF8, 0x1C, 0, 0);
    if ((D_8015FC34 >= 0) && (M2C_FIELD(D_800DB5D0, s16 *, 0x150) >= D_8015FC34)) {
        temp_v0_3 = M2C_FIELD(D_800DB5D4, M2C_UNK **, 0xC);
        M2C_FIELD(temp_v0_3, u8 *, 0x121) = (u8) (M2C_FIELD(temp_v0_3, u8 *, 0x121) | M2C_FIELD(D_800DB5D0, u16 *, 0x22));
        temp_v0_4 = M2C_FIELD(D_800DB5D4, M2C_UNK **, 0xC);
        M2C_FIELD(temp_v0_4, u16 *, 0x124) = (u16) (M2C_FIELD(temp_v0_4, u16 *, 0x124) + 1);
        sp38 = 1;
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        D_8015FC36 = -1;
        D_8015FC3C = -1;
        *(M2C_UNK *)((s8 *)&D_8015FC66 + (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 2)) = M2C_FIELD(D_800DB5D0, s16 *, 0x162) - 1;
    }
 else if (sp3C != 0) {
        temp_v0_5 = M2C_FIELD(D_800DB5D4, M2C_UNK **, 0xC);
        M2C_FIELD(temp_v0_5, u8 *, 0x121) = (u8) (M2C_FIELD(temp_v0_5, u8 *, 0x121) | M2C_FIELD(D_800DB5D0, u16 *, 0x22));
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        sp38 = 1;
        D_8015FC3C = -1;
        *(M2C_UNK *)((s8 *)&D_8015FC66 + (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 2)) = M2C_FIELD(D_800DB5D0, s16 *, 0x162) - 1;
    }
 else {
        temp_v0_6 = (D_80093790 * 8) + D_80093850;
        func_8000CD84(M2C_FIELD(temp_v0_6, u8 **, 0xA38), M2C_FIELD(temp_v0_6, s16 *, 0xA3C), (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 32.0f), 0, 0);
        temp_v1 = D_80093790;
        if (temp_v1 != 0) {
            if (temp_v1 != 1) {
                if (temp_v1 == 2) {

                }
 else {
                    func_8000CD84(D_800DB5D0 + 0x138, 0x40, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 24.0f), 7, 3);
                }
            }
 else {
                func_8000CD84(D_800DB5D0 + 0x138, 0x45, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 24.0f), 7, 3);
            }
        }
 else {
            func_8000CD84(D_800DB5D0 + 0x138, 0x4A, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 24.0f), 7, 3);
        }
        temp_v0_7 = (temp_v1 * 8) + D_80093850;
        func_8000CF80(M2C_FIELD(temp_v0_7, M2C_UNK **, 0xA50), M2C_FIELD(temp_v0_7, s16 *, 0xA54), M2C_FIELD(temp_v0_7, s16 *, 0xA56), 8, 3);
        var_a2 = D_8016090E + 1;
        if (var_a2 <= 0) {
            var_a2 = 1;
        }
        sprintf(&sp48, "%2d", var_a2);
        func_8000CD84(&sp48, 0x20, 0xCC, 7, 3);
        sprintf(&sp48, "/%-2d", D_8015FC34);
        func_8000CD84(&sp48, 0x30, 0xCC, 7, 6);
        if (sp44 >= 0) {
            func_8001728C(sp44);
        }
    }
    func_80014D78((s16) (M2C_FIELD(D_800DB5D0, s16 *, 0x150) + 1));
    return sp38;
}
