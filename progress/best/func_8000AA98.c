/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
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

M2C_UNK func_80008734(void *, s32 *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80009174();                            /* extern */
extern M2C_UNK D_800F9FC8;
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
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_8010FFC8;
extern u8 D_8011A595;

void func_8000AA98(void *arg0) {
    s32 *_cur1;
    void *sp44;
    s32 *temp_a1;
    s32 *temp_t9;
    s32 *temp_v0_10;
    s32 *temp_v0_11;
    s32 *temp_v0_12;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    s32 *temp_v0_4;
    s32 *temp_v0_5;
    s32 *temp_v0_6;
    s32 *temp_v0_7;
    s32 *temp_v0_8;
    s32 *temp_v0_9;
    s32 *var_v0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_t1;
    void *temp_t6;
    void *temp_v0;
    u8 *var_t1;

    temp_t9 = (D_8011A595 << 0xB) + &D_800F9FC8;
    D_8010FFC8 = (D_8011A595 * 0x800) + (char *) (&D_800F9FC8);
    temp_t1 = M2C_FIELD(arg0, M2C_UNK **, 0x70);
    if (temp_t1 != NULL) {
        M2C_FIELD(arg0, s32 **, 0x68) = (D_8011A595 * 0x800) + (char *) (&D_800F9FC8);
        sp44 = temp_t1;
        var_t1 = temp_t1;
        func_80009174(arg0);
        do {
            if (*M2C_FIELD(var_t1, u8 **, 8) & 1) {
                temp_v0 = M2C_FIELD(var_t1, M2C_UNK **, 0x30);
                if ((M2C_FIELD(temp_v0, u16 *, 6) != 0) && (M2C_FIELD(temp_v0, u16 *, 0xE) != 0)) {
                    temp_a0 = *M2C_FIELD(var_t1, void ***, 0x10);
                    if (temp_a0 != NULL) {
                        gRawWords(D_8010FFC8++, (((s32) ((f32) M2C_FIELD(temp_a0, s32 *, 4) * 4.0f) & 0xFFF) << 0xC) | 0xED000000 | ((s32) ((f32) M2C_FIELD(temp_a0, s32 *, 4) * 4.0f) & 0xFFF), ((M2C_FIELD(temp_a0, s32 *, 0) & 4095) << 0xC) | (((s32) ((f32) M2C_FIELD(temp_a0, s32 *, 0x10) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) M2C_FIELD(temp_a0, s32 *, 0x8) * 4.0f) & 0xFFF));
                    }
                    temp_t6 = M2C_FIELD(var_t1, M2C_UNK **, 0x14);
                    temp_a0_2 = var_t1 + 0x18;
                    M2C_FIELD(var_t1, s32 *, 0x18) = (s32) M2C_FIELD(temp_t6, s32 *, 0);
                    M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) M2C_FIELD(temp_t6, s32 *, 4);
                    M2C_FIELD(temp_a0_2, s32 *, 8) = (s32) M2C_FIELD(temp_t6, s32 *, 8);
                    M2C_FIELD(temp_a0_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_t6, s32 *, 0xC);
                    M2C_FIELD(temp_a0_2, s32 *, 0x10) = (s32) M2C_FIELD(temp_t6, s32 *, 0x10);
                    M2C_FIELD(temp_a0_2, s32 *, 0x14) = (s32) M2C_FIELD(temp_t6, s32 *, 0x14);
                    gRawWords(D_8010FFC8++, 0xBA000E02, 0x8000);
                    gRawWords(D_8010FFC8++, 0xC1000017, temp_a0_2);
                    if (*M2C_FIELD(var_t1, u8 **, 8) & 0x10) {
                        gRawWords(D_8010FFC8++, 0xB900031D, 0x0F0A4000);
                        gRawWords(D_8010FFC8++, 0xBA001402, 0);
                        gRawWords(D_8010FFC8++, 0xBA000C02, 0);
                        gRawWords(D_8010FFC8++, 0xB1000000, 0);
                        gRawWords(D_8010FFC8++, 0x01000000, M2C_FIELD(var_t1, M2C_UNK **, 0x30));
                    }
 else {
                     gRawWords(D_8010FFC8++, 0xB900031D, 0);
                     gRawWords(D_8010FFC8++, 0xBA001402, 0x200000);
                     gRawWords(D_8010FFC8++, 0x02000000, M2C_FIELD(var_t1, M2C_UNK **, 0x30));
 }
                    
                }
            }
            var_t1 = M2C_FIELD(var_t1, M2C_UNK **, 0);
        } while (var_t1 != NULL);
        gDPFullSync(D_8010FFC8++);
        gRawWords(D_8010FFC8++, 0xB8000000, 0);
        temp_a1 = M2C_FIELD(arg0, s32 **, 0x68);
        _cur1 = D_8010FFC8;
        M2C_FIELD(arg0, s32 *, 0x6C) = ((temp_a1 - _cur1) >> 3) * 8;
        func_80008734(arg0, temp_a1, 0, 6, 1);
    }
}
