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

void func_8004CAE4(s32, f32, f32, f32, f32); /* matched callee */
M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK guMtxCatL(M2C_UNK *, M2C_UNK *, void *);    /* extern */
extern f64 D_800AD4D0;
extern f64 D_800AD4D8;
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_801653C0;
extern M2C_UNK func_8000172C;
extern M2C_UNK func_80040288;
extern M2C_UNK func_80040560;
extern M2C_UNK func_80040844;
extern M2C_UNK func_80040A84;
extern M2C_UNK func_80040DBC;
extern M2C_UNK func_800410CC;
extern M2C_UNK func_800414AC;
extern M2C_UNK func_800414E8;

void func_8003FD5C(void) {
    int pad[6];
    M2C_UNK sp88;
    M2C_UNK sp48;
    f64 var_fv0;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_t3;
    s32 temp_t6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s0_8;
    s32 var_s0_9;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_t3;
    s32 var_t6;
    s32 var_t8;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    u32 temp_s3;
    u8 temp_a0;
    u8 temp_t9;
    void *temp_s2;
    void *temp_t7;

    temp_t7 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t7;
    temp_s3 = M2C_FIELD(temp_t7, u32 *, 0x174);
    M2C_FIELD(temp_t7, u32 *, 0x174) = 0U;
    temp_s2 = D_800DB5D0 + 0x120;
    M2C_FIELD(temp_s2, f32 *, 0x5C) = (f32) M2C_FIELD(D_800DB5D4, f32 *, 0x15C);
    if (temp_s3 & 0x80000000) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
    }
 else {
        if (temp_s3 & 0x40000000) {
            D_801653C0 = 1;
        }
 else {
            D_801653C0 = 0;
        }
        func_8004CAE4((s32) &sp88, M2C_FIELD(D_800DB5D4, f32 *, 0x10C), 0.0f, 1.0f, 0.0f);
        func_8004CAE4((s32) &sp48, M2C_FIELD(D_800DB5D4, f32 *, 0x110), 1.0f, 0.0f, 0.0f);
        guMtxCatL(&sp48, &sp88, temp_s2);
        var_t6 = temp_s3 * 0x10;
        if (temp_s3 & 0x04000000) {
            var_t6 = temp_s3 * 0x10;
            if (M2C_FIELD(temp_s2, u8 *, 0x6B) == 0) {
                if (*M2C_FIELD(temp_s2, s8 **, 0x40) >= 0) {
                    func_800015C0(&func_80040288, 0x1802, 1);
                }
                if (M2C_FIELD(M2C_FIELD(temp_s2, s8 **, 0x40), s8 *, 1) >= 0) {
                    func_800015C0(&func_80040288, 0x1802, 1);
                }
                if (M2C_FIELD(M2C_FIELD(temp_s2, s8 **, 0x40), s8 *, 2) >= 0) {
                    func_800015C0(&func_80040288, 0x1802, 1);
                }
                if (M2C_FIELD(M2C_FIELD(temp_s2, s8 **, 0x40), s8 *, 3) >= 0) {
                    func_800015C0(&func_80040288, 0x1802, 1);
                }
                var_t6 = temp_s3 * 0x10;
            }
        }
        var_t8 = temp_s3 & 0xF00;
        if (var_t6 < 0) {
            if ((s32) M2C_FIELD(temp_s2, u8 *, 0x6A) < 2) {
                func_800015C0(&func_80040560, 0x1803, 1);
            }
            var_t8 = temp_s3 & 0xF00;
        }
        if (var_t8 != 0) {
            temp_t9 = (temp_s3 >> 8) & 0xF;
            M2C_FIELD(temp_s2, u8 *, 0x67) = temp_t9;
            M2C_FIELD(temp_s2, u8 *, 0x66) = temp_t9;
            var_fv0 = D_800AD4D0;
            var_s1 = 0;
            var_s0 = 0;
            var_v0 = 0;
            do {
                temp_v1 = 1 << var_v0;
                if (M2C_FIELD(temp_s2, u8 *, 0x66) & temp_v1) {
                    var_s1 = (var_s1 + 1) & 0xFFFF;
                    if (var_fv0 < (f64) M2C_FIELD(temp_s2, f32 *, 0x5C)) {
                        if (M2C_FIELD(temp_s2, u8 *, 0x68) & temp_v1) {
                            M2C_FIELD(temp_s2, u8 *, 0x67) = (u8) (M2C_FIELD(temp_s2, u8 *, 0x67) & ~temp_v1);
                        }
 else {
                            func_800015C0(&func_80040A84, 0x1804, 1);
                            var_fv0 = D_800AD4D8;
                        }
                    }
                }
                var_v0 = (var_s0 + 1) & 0xFFFF;
                var_s0 = var_v0;
            } while (var_v0 < 4);
            var_s0_2 = 0;
            if (var_s1 > 0) {
                do {
                    if ((M2C_FIELD(temp_s2, u8 *, 0x6C) + var_s0_2) < 3) {
                        func_800015C0(&func_80040844, 0x1804, 1);
                    }
                    temp_t3 = (var_s1 - 1) & 0xFFFF;
                    var_s0_2 = (var_s0_2 + 1) & 0xFFFF;
                    var_s1 = temp_t3;
                } while (temp_t3 > 0);
            }
        }
        if (temp_s3 & 0xF00000) {
            M2C_FIELD(temp_s2, u8 *, 0x64) = (u8) ((temp_s3 >> 0x14) & 0xF);
            var_s0_3 = 0;
            var_v0_2 = 0;
            do {
                temp_a0 = M2C_FIELD(temp_s2, u8 *, 0x64);
                temp_v1_2 = 1 << var_v0_2;
                if (temp_a0 & temp_v1_2) {
                    if (M2C_FIELD(temp_s2, u8 *, 0x65) & temp_v1_2) {
                        M2C_FIELD(temp_s2, u8 *, 0x64) = (u8) (temp_a0 & ~temp_v1_2);
                    }
 else {
                        func_800015C0(&func_800410CC, 0x1805, 1);
                    }
                }
                var_v0_2 = (var_s0_3 + 1) & 0xFFFF;
                var_s0_3 = var_v0_2;
            } while (var_v0_2 < 4);
        }
        var_t3 = temp_s3 & 0xF;
        if (temp_s3 & 0xF0000) {
            M2C_FIELD(temp_s2, u32 *, 0x58) = temp_s3;
            var_s1_2 = 0;
            var_s0_4 = 0;
            var_v0_3 = 0;
            do {
                if ((0x10000 << var_v0_3) & temp_s3) {
                    var_s1_2 = (var_s1_2 + 1) & 0xFFFF;
                }
                var_v0_3 = (var_s0_4 + 1) & 0xFFFF;
                var_s0_4 = var_v0_3;
            } while (var_v0_3 < 4);
            var_s0_5 = 0;
            if (var_s1_2 > 0) {
                do {
                    if ((M2C_FIELD(temp_s2, u8 *, 0x6D) + var_s0_5) < 6) {
                        func_800015C0(&func_80040DBC, 0x1805, 1);
                    }
                    temp_t2 = (var_s1_2 - 1) & 0xFFFF;
                    var_s0_5 = (var_s0_5 + 1) & 0xFFFF;
                    var_s1_2 = temp_t2;
                } while (temp_t2 > 0);
            }
            var_t3 = temp_s3 & 0xF;
        }
        if (var_t3 != 0) {
            M2C_FIELD(temp_s2, u32 *, 0x50) = temp_s3;
            var_s1_3 = 0;
            var_s0_6 = 0;
            var_v0_4 = 0;
            do {
                if ((1 << var_v0_4) & temp_s3) {
                    var_s1_3 = (var_s1_3 + 1) & 0xFFFF;
                }
                var_v0_4 = (var_s0_6 + 1) & 0xFFFF;
                var_s0_6 = var_v0_4;
            } while (var_v0_4 < 4);
            var_s0_7 = 0;
            if (var_s1_3 > 0) {
                do {
                    if ((M2C_FIELD(temp_s2, u8 *, 0x69) + var_s0_7) < 6) {
                        func_800015C0(&func_800414AC, 0x1806, 1);
                    }
                    temp_t2_2 = (var_s1_3 - 1) & 0xFFFF;
                    var_s0_7 = (var_s0_7 + 1) & 0xFFFF;
                    var_s1_3 = temp_t2_2;
                } while (temp_t2_2 > 0);
            }
        }
 else {
            M2C_FIELD(temp_s2, u32 *, 0x50) = 0U;
        }
        if (temp_s3 & 0xF0) {
            temp_v1_3 = (temp_s3 >> 4) & ~M2C_FIELD(temp_s2, u32 *, 0x50);
            M2C_FIELD(temp_s2, s32 *, 0x54) = temp_v1_3;
            var_s1_4 = 0;
            var_s0_8 = 0;
            var_v0_5 = 0;
            do {
                if (temp_v1_3 & (1 << var_v0_5)) {
                    var_s1_4 = (var_s1_4 + 1) & 0xFFFF;
                }
                var_v0_5 = (var_s0_8 + 1) & 0xFFFF;
                var_s0_8 = var_v0_5;
            } while (var_v0_5 < 4);
            var_s0_9 = 0;
            if (var_s1_4 > 0) {
                do {
                    if ((M2C_FIELD(temp_s2, u8 *, 0x69) + var_s0_9) < 6) {
                        func_800015C0(&func_800414E8, 0x1807, 1);
                    }
                    temp_t6 = (var_s1_4 - 1) & 0xFFFF;
                    var_s0_9 = (var_s0_9 + 1) & 0xFFFF;
                    var_s1_4 = temp_t6;
                } while (temp_t6 > 0);
            }
        }
    }
}
