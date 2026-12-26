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

M2C_UNK func_80008734(M2C_UNK, f32, void *, void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80009174();                            /* extern */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPFullSync
#define gDPFullSync(pkt) gDPNoParam(pkt, 0xE9)
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gDPSetPrimColor
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_8010FFC8;
extern M2C_UNK D_80114590;
extern M2C_UNK D_8011A560;
extern M2C_UNK *D_8011A590;

void func_8000AEE8(void *arg0) {
    u8 *_cur1;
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

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x70);
    if (temp_s0 != NULL) {
        D_8010FFC8 = M2C_FIELD(arg0, M2C_UNK **, 0x68);
        func_80009174();
        gRawWords(D_8010FFC8++, 0xBA000C02, 0x2000);
        gRawWords(D_8010FFC8++, 0xBA001402, 0);
        gDPPipeSync(D_8010FFC8++);
        spE4 = temp_s0;
        do {
*(s32 *) ((u8 *) temp_s1 + 0x4) = 0;
            var_s2 = 0;
            temp_s1 = M2C_FIELD(spE4, M2C_UNK **, 4);
            var_a0 = 0x48;
            temp_t9 = (M2C_FIELD(temp_s1, u8 *, 0x82) ^ (M2C_FIELD(temp_s1, u8 *, 0x7E) & 0x30)) & 0xFF;
            temp_t1 = M2C_FIELD(temp_s1, M2C_UNK **, 0x8C);
            if (M2C_FIELD(temp_s1, M2C_UNK **, 0x88) != NULL) {
                temp_v0_2 = M2C_FIELD(temp_s1, M2C_UNK **, 0x88);
                temp_v0_3 = M2C_FIELD(temp_s1, M2C_UNK **, 0x88);
                gRawWords(D_8010FFC8++, (((s32) ((f32) M2C_FIELD(temp_v0_2, s32 *, 4) * 4.0f) & 0xFFF) << 0xC) | 0xED000000 | ((s32) ((f32) M2C_FIELD(temp_v0_2, s32 *, 8) * 4.0f) & 0xFFF), ((M2C_FIELD(temp_v0_3, s32 *, 0) & 3) << 0x18) | (((s32) ((f32) M2C_FIELD(temp_v0_3, s32 *, 0xC) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) M2C_FIELD(temp_v0_3, s32 *, 0x10) * 4.0f) & 0xFFF));
            }
            gRawWords(D_8010FFC8++, 0xBA000E02, 0x8000);
            if (!(M2C_FIELD(temp_s1, u8 *, 0x82) & 1)) {
                gRawWords(D_8010FFC8++, 0xC1000017, (void *) (spE4 + 0x10));
            }
 else {

            }
            sp5C = temp_t9;
            if (temp_t9 & 0x80) {
                gRawWords(D_8010FFC8++, 0xB900031D, 0xBA000E02);
                gDPSetCombine(D_8010FFC8++, 0x119623, 0xFF2FFFFF);
                if (sp5C & 8) {
                    temp_t6 = M2C_FIELD(temp_s1, u8 *, 0x85);

                    gDPSetPrimColor(D_8010FFC8++, 0, 0, temp_t6, temp_t6, temp_t6, M2C_FIELD(temp_s1, u8 *, 0x85));
                }
 else {
                    gRawWords(D_8010FFC8++, 0xFA000000, M2C_FIELD(temp_s1, u8 *, 0x84) | ~0xFF);
                    var_a0 = 0xFFFFFF00;
                }
            }
 else {
                gRawWords(D_8010FFC8++, 0xB900031D, 0xB9000000);
                gDPSetCombine(D_8010FFC8++, 0x119623, 0xFF2FFFFF);
                if (sp5C & 8) {
                    temp_t6_2 = M2C_FIELD(temp_s1, u8 *, 0x85);
                    gDPSetPrimColor(D_8010FFC8++, 0, 0, temp_t6_2, temp_t6_2, temp_t6_2, 0xff);
                }
 else {
                    gRawWords(D_8010FFC8++, 0xFA000000, -1);
                }
            }
            gRawWords(D_8010FFC8++, 0xB1000000, var_a0);
            temp_fa1 = M2C_FIELD(temp_s1, f32 *, 0x58);
            temp_fv1 = (f64) temp_fa1;
            if (temp_fv1 == 1.0) {
                var_s0 = 0x400;
            }
 else {
                var_s0 = (s32) ((1.0f / temp_fa1) * 1024.0f) & 0xFFFF;
            }
            temp_t7 = -(M2C_FIELD(temp_t1, s16 *, 0xC) * 4);
            spD6 = temp_t7;
            temp_t6_3 = sp5C & 0x20;
            var_t4 = M2C_FIELD(temp_t1, s16 *, 0xE) * -4;
            if (temp_t6_3 != 0) {
                var_s2 = 1;
                spD6 = -temp_t7;
            }
            temp_t7_2 = sp5C & 0x10;
            sp48 = temp_t7_2;
            if (temp_t7_2 != 0) {
                var_s2 = (var_s2 | 0x10) & 0xFF;
                var_t4 *= -1;
            }
            if (!(M2C_FIELD(temp_s1, u8 *, 0x82) & 1)) {
                gRawWords(D_8010FFC8++, 0x05170000, (void *) (spE4 + 0x28));
            }
 else {
                gRawWords(D_8010FFC8++, 0x05170000, (void *) (temp_s1 + 0xA8));
            }
            temp_v0_4 = M2C_FIELD(temp_t1, u8 *, 1);
            var_a0_2 = M2C_FIELD(temp_t1, M2C_UNK **, 4);
            spCA = (s16) temp_v0_4;
            if ((s32) temp_v0_4 > 0) {
                do {
                    temp_v0_6 = M2C_FIELD(var_a0_2, u16 *, 2);
                    var_a2 = spD6;
                    var_a3 = M2C_FIELD(temp_t1, u8 *, 0);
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
                                var_a1 = M2C_FIELD(var_a0_2, u16 *, 0) * 4;
                            }
 else {
                                temp_t7_3 = M2C_FIELD(var_a0_2, u16 *, 0);
                                var_fv0 = (f32) temp_t7_3;
                                if ((s32) temp_t7_3 < 0) {
                                    var_fv0 += 4294967296.0f;
                                }
                                var_a1 = (s32) (var_fv0 * temp_fa1) * 4;
                            }
                            if (temp_t6_3 != 0) {
                                var_a2 -= var_a1;
                            }
                            M2C_FIELD(D_8011A590, s32 *, 0) = 0xFC1034;
                            M2C_FIELD(D_8011A590, s16 *, 8) = (s16) (0 >> (4 - M2C_FIELD(temp_t1, u8 *, 0x14)));
                            M2C_FIELD(D_8011A590, s16 *, 0xE) = 0;
                            M2C_FIELD(D_8011A590, s32 *, 0x10) = -1;
                            M2C_FIELD(D_8011A590, s16 *, 0x1E) = 0;
                            M2C_FIELD(D_8011A590, s16 *, 0x26) = 0;
                            M2C_FIELD(D_8011A590, s8 *, 0x2C) = 2;
                            M2C_FIELD(D_8011A590, u8 *, 0x2D) = (u8) M2C_FIELD(temp_t1, u8 *, 0x14);
                            M2C_FIELD(D_8011A590, s8 *, 0x2E) = (s8) (M2C_FIELD(temp_t1, u16 *, 0x12) + M2C_FIELD(temp_s1, u8 *, 0x83));
                            M2C_FIELD(D_8011A590, s8 *, 0x2F) = var_s2;
                            M2C_FIELD(D_8011A590, s32 *, 4) = (s32) M2C_FIELD(var_a0_2, s32 *, 4);
                            M2C_FIELD(D_8011A590, s32 *, 0x14) = (s32) M2C_FIELD(var_a0_2, s32 *, 4);
                            M2C_FIELD(D_8011A590, s16 *, 0xA) = (s16) ((((s32) M2C_FIELD(var_a0_2, u16 *, 0) >> (4 - M2C_FIELD(temp_t1, u8 *, 0x14))) * 4) - 1);
                            M2C_FIELD(D_8011A590, s16 *, 0xC) = (s16) ((M2C_FIELD(var_a0_2, u16 *, 2) * 4) - 1);
                            M2C_FIELD(D_8011A590, s16 *, 0x1A) = var_s0;
                            M2C_FIELD(D_8011A590, s16 *, 0x22) = var_s0;
                            M2C_FIELD(D_8011A590, s16 *, 0x1C) = (s16) (M2C_FIELD(var_a0_2, u16 *, 0) << 5);
                            M2C_FIELD(D_8011A590, s16 *, 0x24) = (s16) (M2C_FIELD(var_a0_2, u16 *, 2) << 5);
                            M2C_FIELD(D_8011A590, s16 *, 0x28) = (s16) ((s32) M2C_FIELD(var_a0_2, u16 *, 0) >> (4 - M2C_FIELD(temp_t1, u8 *, 0x14)));
                            M2C_FIELD(D_8011A590, s16 *, 0x2A) = (s16) (0 >> (4 - M2C_FIELD(temp_t1, u8 *, 0x14)));
                            if (sp5C & 0x40) {
                                M2C_FIELD(D_8011A590, s16 *, 0x18) = var_a2;
                                M2C_FIELD(D_8011A590, s16 *, 0x20) = var_t4;
                                gRawWords(D_8010FFC8++, 0xC200002F, (M2C_UNK *) D_8011A590);
                            }
 else {
                                M2C_FIELD(D_8011A590, s16 *, 0x18) = var_a2;
                                M2C_FIELD(D_8011A590, s16 *, 0x20) = var_t4;
                                gRawWords(D_8010FFC8++, 0xC400002F, (M2C_UNK *) D_8011A590);
                            }
                            if (temp_t6_3 == 0) {
                                var_a2 += var_a1;
                            }
                            var_a0_2 += 8;
                            temp_t7_4 = (s8 *) D_8011A590 + 0x30;
                            D_8011A590 = temp_t7_4;
                            if ((u32) &D_8011A560 < (u32) temp_t7_4) {
                                D_8011A590 = &D_80114590;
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
            M2C_FIELD(temp_s1, u8 *, 0x82) = (u8) (M2C_FIELD(temp_s1, u8 *, 0x82) | 2);
            temp_v0 = M2C_FIELD(spE4, M2C_UNK **, 0);
            spE4 = temp_v0;
        } while (temp_v0 != NULL);
        gDPFullSync(D_8010FFC8++);
        gRawWords(D_8010FFC8++, 0xB8000000, 0);
        temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x68);
        _cur1 = D_8010FFC8;
        M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (((s32) (_cur1 - temp_a1) >> 3) * 8);
        func_80008734(0, temp_fa1, arg0, temp_a1, 0, 6, 1);
    }
}
