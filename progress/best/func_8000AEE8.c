/* its saved C fitted to the target by autopilot */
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

void func_80009174(void); /* matched callee */
M2C_UNK func_80008734(M2C_UNK, f32, void *, void *, M2C_UNK, M2C_UNK, s32); /* extern */
extern u8 *D_8010FFC8;
extern M2C_UNK D_8011A560;
extern M2C_UNK D_8011A560;
extern M2C_UNK *D_80114590;

typedef struct {
    char pad0[0x68];
    void *m68;
    s32 m6C;
    void *m70;
} Rec_func_8000AEE8_arg0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_3;
typedef struct {
    void *m0;
    void *m4;
} Rec_func_8000AEE8_spE4;
typedef struct {
    char pad0[0x58];
    f32 m58;
    char pad5C[0x22];
    u8 m7E;
    char pad7F[0x3];
    u8 m82;
    u8 m83;
    u8 m84;
    u8 m85;
    char pad86[0x2];
    void *m88;
    void *m8C;
} Rec_func_8000AEE8_temp_s1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8000AEE8_temp_v0_2;
typedef struct {
    s32 m0;
    char pad4[0x8];
    s32 mC;
    s32 m10;
} Rec_func_8000AEE8_temp_v0_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_5;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8000AEE8_temp_t0_6;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8000AEE8_temp_t0_7;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_9;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_10;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_11;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_12;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_13;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_14;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_15;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_16;
typedef struct {
    u8 m0;
    u8 m1;
    char pad2[0x2];
    void *m4;
    char pad8[0x4];
    s16 mC;
    s16 mE;
    char pad10[0x2];
    u16 m12;
    u8 m14;
} Rec_func_8000AEE8_temp_t1;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8000AEE8_temp_t0_17;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8000AEE8_temp_t0_18;
typedef struct {
    u16 m0;
    u16 m2;
    s32 m4;
} Rec_func_8000AEE8_var_a0_2;
typedef struct {
    s32 m0;
    s32 m4;
    s16 m8;
    s16 mA;
    s16 mC;
    s16 mE;
    s32 m10;
    s32 m14;
    s16 m18;
    s16 m1A;
    s16 m1C;
    s16 m1E;
    s16 m20;
    s16 m22;
    s16 m24;
    s16 m26;
    s16 m28;
    s16 m2A;
    s8 m2C;
    u8 m2D;
    s8 m2E;
    s8 m2F;
} Rec_func_8000AEE8_D_8011A590;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8000AEE8_temp_t0_19;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8000AEE8_temp_t0_20;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_21;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000AEE8_temp_t0_22;

void func_8000AEE8(void *arg0) {
    u8 *spE4;
    s16 spD6;
    s16 spCE;
    s16 spCA;
    s32 sp5C;
    s32 sp48;
    M2C_UNK *temp_t7_4;
    f32 temp_fa1;
    f32 var_fv0;
    f64 temp_fv1;
    s16 temp_t7;
    s16 temp_v0_5;
    s16 var_a1;
    s16 var_a2;
    s16 var_s0;
    s16 var_t4;
    s32 temp_t6_3;
    s32 temp_t7_2;
    s32 temp_t9;
    s32 var_a0;
    s8 var_s2;
    u16 temp_t7_3;
    u16 temp_v0_6;
    u8 temp_t6;
    u8 temp_t6_2;
    u8 temp_v0_4;
    u8 var_a3;
    u8 *temp_a1;
    void *temp_s0;
    u8 *temp_s1;
    u8 *temp_t0;
    u8 *temp_t0_10;
    u8 *temp_t0_11;
    u8 *temp_t0_12;
    u8 *temp_t0_13;
    u8 *temp_t0_14;
    u8 *temp_t0_15;
    u8 *temp_t0_16;
    u8 *temp_t0_17;
    u8 *temp_t0_18;
    u8 *temp_t0_19;
    u8 *temp_t0_20;
    u8 *temp_t0_21;
    u8 *temp_t0_22;
    u8 *temp_t0_2;
    u8 *temp_t0_3;
    u8 *temp_t0_4;
    u8 *temp_t0_5;
    u8 *temp_t0_6;
    u8 *temp_t0_7;
    u8 *temp_t0_8;
    u8 *temp_t0_9;
    void *temp_t1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    u8 *var_a0_2;

    temp_s0 = (((Rec_func_8000AEE8_arg0 *) arg0)->m70);
    if (temp_s0 != NULL) {

        func_80009174();
        temp_t0 = D_8010FFC8;
        D_8010FFC8 = temp_t0 + 8;
        (((Rec_func_8000AEE8_temp_t0 *) temp_t0)->m4) = 0x2000;
        (((Rec_func_8000AEE8_temp_t0 *) temp_t0)->m0) = 0xBA000C02;
        temp_t0_2 = D_8010FFC8;
        D_8010FFC8 = temp_t0_2 + 8;
        (((Rec_func_8000AEE8_temp_t0_2 *) temp_t0_2)->m0) = 0xBA001402;
        (((Rec_func_8000AEE8_temp_t0_2 *) temp_t0_2)->m4) = 0;
        temp_t0_3 = D_8010FFC8;
        D_8010FFC8 = temp_t0_3 + 8;
        (((Rec_func_8000AEE8_temp_t0_3 *) temp_t0_3)->m0) = 0xE7000000;
        (((Rec_func_8000AEE8_temp_t0_3 *) temp_t0_3)->m4) = 0;
        spE4 = temp_s0;
        do {
            var_s2 = 0;
            temp_s1 = (((Rec_func_8000AEE8_spE4 *) spE4)->m4);
            var_a0 = 0x48;
            temp_t9 = ((((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m82) ^ ((((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m7E) & 0x30)) & 0xFF;
            temp_t1 = (((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m8C);
            if ((((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m88) != NULL) {
                temp_t0_4 = D_8010FFC8;
                D_8010FFC8 = temp_t0_4 + 8;
                temp_v0_2 = (((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m88);
                (((Rec_func_8000AEE8_temp_t0_4 *) temp_t0_4)->m0) = (s32) ((((s32) ((f32) (((Rec_func_8000AEE8_temp_v0_2 *) temp_v0_2)->m4) * 4.0f) & 0xFFF) << 0xC) | 0xED000000 | ((s32) ((f32) (((Rec_func_8000AEE8_temp_v0_2 *) temp_v0_2)->m8) * 4.0f) & 0xFFF));
                temp_v0_3 = (((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m88);
                (((Rec_func_8000AEE8_temp_t0_4 *) temp_t0_4)->m4) = (s32) ((((((Rec_func_8000AEE8_temp_v0_3 *) temp_v0_3)->m0) & 3) << 0x18) | (((s32) ((f32) (((Rec_func_8000AEE8_temp_v0_3 *) temp_v0_3)->mC) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (((Rec_func_8000AEE8_temp_v0_3 *) temp_v0_3)->m10) * 4.0f) & 0xFFF));
            }
            temp_t0_5 = D_8010FFC8;
            D_8010FFC8 = temp_t0_5 + 8;
            (((Rec_func_8000AEE8_temp_t0_5 *) temp_t0_5)->m4) = 0x8000;
            (((Rec_func_8000AEE8_temp_t0_5 *) temp_t0_5)->m0) = 0xBA000E02;
            if (!((((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m82) & 1)) {
                temp_t0_6 = D_8010FFC8;
                D_8010FFC8 = temp_t0_6 + 8;
                (((Rec_func_8000AEE8_temp_t0_6 *) temp_t0_6)->m0) = 0xC1000017;
                (((Rec_func_8000AEE8_temp_t0_6 *) temp_t0_6)->m4) = (void *) (spE4 + 0x10);
            }
 else {
                temp_t0_7 = D_8010FFC8;
                D_8010FFC8 = temp_t0_7 + 8;
                (((Rec_func_8000AEE8_temp_t0_7 *) temp_t0_7)->m4) = (void *) (temp_s1 + 0x90);
                (((Rec_func_8000AEE8_temp_t0_7 *) temp_t0_7)->m0) = 0xC1000017;
            }
            sp5C = temp_t9;
            if (temp_t9 & 0x80) {
                temp_t0_8 = D_8010FFC8;
                D_8010FFC8 = temp_t0_8 + 8;
                (((Rec_func_8000AEE8_temp_t0_8 *) temp_t0_8)->m0) = 0xB900031D;
                (((Rec_func_8000AEE8_temp_t0_8 *) temp_t0_8)->m4) = 0x5041C8;
                temp_t0_9 = D_8010FFC8;
                D_8010FFC8 = temp_t0_9 + 8;
                (((Rec_func_8000AEE8_temp_t0_9 *) temp_t0_9)->m4) = 0xFF2FFFFF;
                (((Rec_func_8000AEE8_temp_t0_9 *) temp_t0_9)->m0) = 0xFC119623;
                if (sp5C & 8) {
                    temp_t0_10 = D_8010FFC8;
                    D_8010FFC8 = temp_t0_10 + 8;
                    (((Rec_func_8000AEE8_temp_t0_10 *) temp_t0_10)->m0) = 0xFA000000;
                    temp_t6 = (((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m85);
                    var_a0 = 0xA;
                    (((Rec_func_8000AEE8_temp_t0_10 *) temp_t0_10)->m4) = (s32) ((temp_t6 << 0x18) | (temp_t6 << 0x10) | (temp_t6 << 8) | (((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m84));
                }
 else {
                    temp_t0_11 = D_8010FFC8;
                    D_8010FFC8 = temp_t0_11 + 8;
                    (((Rec_func_8000AEE8_temp_t0_11 *) temp_t0_11)->m0) = 0xFA000000;
                    (((Rec_func_8000AEE8_temp_t0_11 *) temp_t0_11)->m4) = (s32) ((((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m84) | ~0xFF);

                }
            }
 else {
                temp_t0_12 = D_8010FFC8;
                D_8010FFC8 = temp_t0_12 + 8;
                (((Rec_func_8000AEE8_temp_t0_12 *) temp_t0_12)->m0) = 0xB900031D;
                (((Rec_func_8000AEE8_temp_t0_12 *) temp_t0_12)->m4) = 0x0F0A4000;
                temp_t0_13 = D_8010FFC8;
                D_8010FFC8 = temp_t0_13 + 8;
                (((Rec_func_8000AEE8_temp_t0_13 *) temp_t0_13)->m4) = 0xFF2FFFFF;
                (((Rec_func_8000AEE8_temp_t0_13 *) temp_t0_13)->m0) = 0xFC119623;
                if (sp5C & 8) {
                    temp_t0_14 = D_8010FFC8;
                    D_8010FFC8 = temp_t0_14 + 8;
                    (((Rec_func_8000AEE8_temp_t0_14 *) temp_t0_14)->m0) = 0xFA000000;
                    temp_t6_2 = (((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m85);
                    (((Rec_func_8000AEE8_temp_t0_14 *) temp_t0_14)->m4) = (s32) ((temp_t6_2 << 0x18) | (temp_t6_2 << 0x10) | (temp_t6_2 << 8) | 0xFF);
                }
 else {
                    temp_t0_15 = D_8010FFC8;
                    D_8010FFC8 = temp_t0_15 + 8;
                    (((Rec_func_8000AEE8_temp_t0_15 *) temp_t0_15)->m4) = -1;
                    (((Rec_func_8000AEE8_temp_t0_15 *) temp_t0_15)->m0) = 0xFA000000;
                }
            }
            temp_t0_16 = D_8010FFC8;
            D_8010FFC8 = temp_t0_16 + 8;
            (((Rec_func_8000AEE8_temp_t0_16 *) temp_t0_16)->m4) = var_a0;
            (((Rec_func_8000AEE8_temp_t0_16 *) temp_t0_16)->m0) = 0xB1000000;
            temp_fa1 = (((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m58);
            temp_fv1 = (f64) temp_fa1;
            if (temp_fv1 == 1.0) {
                var_s0 = 0x400;
            }
 else {
                var_s0 = (s32) ((1.0f / temp_fa1) * 1024.0f) & 0xFFFF;
            }
            temp_t7 = -((((Rec_func_8000AEE8_temp_t1 *) temp_t1)->mC) * 4);

            temp_t6_3 = sp5C & 0x20;
            var_t4 = (((Rec_func_8000AEE8_temp_t1 *) temp_t1)->mE) * -4;
            if (temp_t6_3 != 0) {
                var_s2 = 1;
                spD6 = -temp_t7;
            }
            temp_t7_2 = sp5C & 0x10;
            sp48 = temp_t7_2;
            if (temp_t7_2 != 0) {

                var_t4 *= -1;
            }
            if (!((((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m82) & 1)) {
                temp_t0_17 = D_8010FFC8;
                D_8010FFC8 = temp_t0_17 + 8;
                (((Rec_func_8000AEE8_temp_t0_17 *) temp_t0_17)->m0) = 0x05170000;
                (((Rec_func_8000AEE8_temp_t0_17 *) temp_t0_17)->m4) = (void *) (spE4 + 0x28);
            }
 else {
                temp_t0_18 = D_8010FFC8;
                D_8010FFC8 = temp_t0_18 + 8;
                (((Rec_func_8000AEE8_temp_t0_18 *) temp_t0_18)->m4) = (void *) (temp_s1 + 0xA8);
                (((Rec_func_8000AEE8_temp_t0_18 *) temp_t0_18)->m0) = 0x05170000;
            }
            temp_v0_4 = (((Rec_func_8000AEE8_temp_t1 *) temp_t1)->m1);
            var_a0_2 = (((Rec_func_8000AEE8_temp_t1 *) temp_t1)->m4);
            spCA = (s16) temp_v0_4;
            if ((s32) temp_v0_4 > 0) {
                do {
                    temp_v0_6 = (((Rec_func_8000AEE8_var_a0_2 *) var_a0_2)->m2);
                    var_a2 = spD6;
                    var_a3 = (((Rec_func_8000AEE8_temp_t1 *) temp_t1)->m0);
                    if (temp_fv1 == 1.0) {
                        spCE = temp_v0_6 * 4;
                    }
 else {
                        spCE = (s32) ((f32) temp_v0_6 * temp_fa1) * 4;
                    }
                    if (sp48 != 0) {
                        var_t4 -= spCE;
                    }
                    if ((s32) var_a3 > 0) {
                        do {
                            if (temp_fv1 == 1.0) {
                                var_a1 = (((Rec_func_8000AEE8_var_a0_2 *) var_a0_2)->m0) * 4;
                            }
 else {
                                temp_t7_3 = (((Rec_func_8000AEE8_var_a0_2 *) var_a0_2)->m0);
                                var_fv0 = (f32) temp_t7_3;
                                if ((s32) temp_t7_3 < 0) {
                                    var_fv0 += 4294967296.0f;
                                }
                                var_a1 = (s32) (var_fv0 * temp_fa1) * 4;
                            }
                            if (temp_t6_3 != 0) {
                                var_a2 -= var_a1;
                            }
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m0) = 0xFC1034;
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m8) = (s16) (0 >> (4 - (((Rec_func_8000AEE8_temp_t1 *) temp_t1)->m14)));
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->mE) = 0;
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m10) = -1;
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m1E) = 0;
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m26) = 0;
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m2C) = 2;
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m2D) = (u8) (((Rec_func_8000AEE8_temp_t1 *) temp_t1)->m14);
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m2E) = (s8) ((((Rec_func_8000AEE8_temp_t1 *) temp_t1)->m12) + (((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m83));
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m2F) = var_s2;
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m4) = (s32) (((Rec_func_8000AEE8_var_a0_2 *) var_a0_2)->m4);
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m14) = (s32) (((Rec_func_8000AEE8_var_a0_2 *) var_a0_2)->m4);
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->mA) = (s16) ((((s32) (((Rec_func_8000AEE8_var_a0_2 *) var_a0_2)->m0) >> (4 - (((Rec_func_8000AEE8_temp_t1 *) temp_t1)->m14))) * 4) - 1);
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->mC) = (s16) (((((Rec_func_8000AEE8_var_a0_2 *) var_a0_2)->m2) * 4) - 1);
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m1A) = var_s0;
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m22) = var_s0;
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m1C) = (s16) ((((Rec_func_8000AEE8_var_a0_2 *) var_a0_2)->m0) << 5);
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m24) = (s16) ((((Rec_func_8000AEE8_var_a0_2 *) var_a0_2)->m2) << 5);
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m28) = (s16) ((s32) (((Rec_func_8000AEE8_var_a0_2 *) var_a0_2)->m0) >> (4 - (((Rec_func_8000AEE8_temp_t1 *) temp_t1)->m14)));
                            (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m2A) = (s16) (0 >> (4 - (((Rec_func_8000AEE8_temp_t1 *) temp_t1)->m14)));
                            if (sp5C & 0x40) {
                                (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m18) = var_a2;
                                (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m20) = var_t4;
                                temp_t0_19 = D_8010FFC8;
                                D_8010FFC8 = temp_t0_19 + 8;
                                (((Rec_func_8000AEE8_temp_t0_19 *) temp_t0_19)->m0) = 0xC200002F;
                                (((Rec_func_8000AEE8_temp_t0_19 *) temp_t0_19)->m4) = (M2C_UNK *) D_80114590;
                            }
 else {
                                (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m18) = var_a2;
                                (((Rec_func_8000AEE8_D_8011A590 *) D_80114590)->m20) = var_t4;
                                temp_t0_20 = D_8010FFC8;
                                D_8010FFC8 = temp_t0_20 + 8;
                                (((Rec_func_8000AEE8_temp_t0_20 *) temp_t0_20)->m0) = 0xC400002F;
                                (((Rec_func_8000AEE8_temp_t0_20 *) temp_t0_20)->m4) = (M2C_UNK *) D_80114590;
                            }
                            if (temp_t6_3 == 0) {
                                var_a2 += var_a1;
                            }
                            var_a0_2 += 8;
                            temp_t7_4 = D_80114590 + 0x30;
                            D_80114590 = temp_t7_4;
                            if ((u32) &D_8011A560 < (u32) temp_t7_4) {
                                D_80114590 = &D_8011A560;
                            }
                            var_a3 = (u8) (s16) (var_a3 - 1);
                        } while ((s32) var_a3 > 0);
                    }
                    temp_v0_5 = spCA - 1;
                    if (sp48 == 0) {
                        var_t4 += spCE;
                    }
                    spCA = temp_v0_5;
                } while (temp_v0_5 > 0);
            }
            (((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m82) = (u8) ((((Rec_func_8000AEE8_temp_s1 *) temp_s1)->m82) | 2);
            temp_v0 = (((Rec_func_8000AEE8_spE4 *) spE4)->m0);
            spE4 = temp_v0;
        } while (temp_v0 != NULL);
        temp_t0_21 = D_8010FFC8;
        D_8010FFC8 = temp_t0_21 + 8;
        (((Rec_func_8000AEE8_temp_t0_21 *) temp_t0_21)->m0) = 0xE9000000;
        (((Rec_func_8000AEE8_temp_t0_21 *) temp_t0_21)->m4) = 0;
        temp_t0_22 = D_8010FFC8;
        D_8010FFC8 = temp_t0_22 + 8;
        (((Rec_func_8000AEE8_temp_t0_22 *) temp_t0_22)->m4) = 0;
        (((Rec_func_8000AEE8_temp_t0_22 *) temp_t0_22)->m0) = 0xB8000000;
        temp_a1 = (((Rec_func_8000AEE8_arg0 *) arg0)->m68);
        (((Rec_func_8000AEE8_arg0 *) arg0)->m6C) = (s32) (((s32) (D_8010FFC8 - temp_a1) >> 3) * 8);
        func_80008734(0, temp_fa1, arg0, 6, 1, 6, 1);
    }
}
