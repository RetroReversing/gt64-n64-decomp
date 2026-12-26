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

extern M2C_UNK D_8008E638;
extern void *D_8015F22C;
extern M2C_UNK D_8015F578;
extern M2C_UNK D_8015F590;
extern M2C_UNK D_8015F5A8;
extern M2C_UNK D_8015F908;
extern M2C_UNK D_8015F920;
extern M2C_UNK D_8015F938;
extern M2C_UNK D_8015F950;
extern M2C_UNK D_8015F8C0;
extern M2C_UNK D_8015F8D8;
extern M2C_UNK D_8015F8F0;
extern M2C_UNK D_8015F5D8;
extern M2C_UNK D_8015F5F0;
extern M2C_UNK D_8015F608;
extern M2C_UNK D_8015FC50;
extern s16 D_8015FC24;
extern s32 D_8015FC28;
extern s32 D_8015FC2C;
extern M2C_UNK D_8015F5C0;

void func_8000D638(void) {
    M2C_UNK *var_a3;
    M2C_UNK *var_s0;
    M2C_UNK *var_s1;
    M2C_UNK *var_t1;
    M2C_UNK *var_t2;
    M2C_UNK *var_t3;
    M2C_UNK *var_t4;
    M2C_UNK *var_t5;
    s32 temp_t9;
    s32 temp_t9_2;
    s32 var_a2;
    u8 *temp_v0;
    u8 *temp_v0_10;
    u8 *temp_v0_11;
    u8 *temp_v0_12;
    u8 *temp_v0_13;
    u8 *temp_v0_14;
    u8 *temp_v0_15;
    u8 *temp_v0_16;
    u8 *temp_v0_17;
    u8 *temp_v0_18;
    u8 *temp_v0_19;
    u8 *temp_v0_20;
    u8 *temp_v0_21;
    u8 *temp_v0_22;
    u8 *temp_v0_23;
    u8 *temp_v0_24;
    u8 *temp_v0_25;
    u8 *temp_v0_26;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;

    if (D_8015FC24 == -1) {
        temp_t9 = D_8015FC2C - D_8015FC28;
        D_8015FC2C = temp_t9;
        if (temp_t9 <= 0) {
            D_8015FC2C = 0;
            D_8015FC24 = 0;
        }
    }
 else {
        temp_t9_2 = D_8015FC2C + D_8015FC28;
        D_8015FC2C = temp_t9_2;
        if (temp_t9_2 >= 0xFF) {
            D_8015FC2C = 0xFF;
            D_8015FC24 = -4;
        }
    }
    temp_v0 = D_8015F22C;
    D_8015F22C = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xED040040;
    M2C_FIELD(temp_v0, s32 *, 4) = 0x4C0380;
    temp_v0_2 = D_8015F22C;
    D_8015F22C = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0x8000;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xBA000E02;
*(int *) ((char *) &D_8015F22C + 0x0) = (char *) temp_v0 + 8;
    temp_v0_3 = D_8015F22C;
    D_8015F22C = temp_v0_3 + 8;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 4) = &D_8008E638;
    M2C_FIELD(temp_v0_3, s32 *, 0) = 0xC1000017;
    if (D_8015FC2C < 0xFF) {
        temp_v0_4 = D_8015F22C;
        D_8015F22C = temp_v0_4 + 8;
        M2C_FIELD(temp_v0_4, s32 *, 4) = 0x5041C8;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 0xB900031D;
*(int *) ((char *) &D_8015F22C + 0x0) = (char *) temp_v0 + 8;
        temp_v0_5 = D_8015F22C;
        D_8015F22C = temp_v0_5 + 8;
        M2C_FIELD(temp_v0_5, s32 *, 4) = 0xFF2FFFFF;
        M2C_FIELD(temp_v0_5, s32 *, 0) = 0xFC119623;
        temp_v0_6 = D_8015F22C;
        D_8015F22C = temp_v0_6 + 8;
        M2C_FIELD(temp_v0_6, s32 *, 0) = 0xFA000000;
        var_a2 = 2;
        M2C_FIELD(temp_v0_6, s32 *, 4) = (s32) ((D_8015FC2C & 0xFF) | ~0xFF);
    }
 else {
        temp_v0_7 = D_8015F22C;
        D_8015F22C = temp_v0_7 + 8;
        M2C_FIELD(temp_v0_7, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v0_7, s32 *, 4) = 0x0F0A4000;
        temp_v0_8 = D_8015F22C;
        D_8015F22C = temp_v0_8 + 8;
        M2C_FIELD(temp_v0_8, s32 *, 4) = 0xFF2FFFFF;
        M2C_FIELD(temp_v0_8, s32 *, 0) = 0xFC119623;
        temp_v0_9 = D_8015F22C;
        D_8015F22C = temp_v0_9 + 8;
        var_a2 = 0;
        M2C_FIELD(temp_v0_9, s32 *, 0) = 0xFA000000;
        M2C_FIELD(temp_v0_9, s32 *, 4) = -1;
    }
    temp_v0_10 = D_8015F22C;
    D_8015F22C = temp_v0_10 + 8;
    M2C_FIELD(temp_v0_10, s32 *, 0) = 0xBA000C02;
    M2C_FIELD(temp_v0_10, s32 *, 4) = 0;
    temp_v0_11 = D_8015F22C;
    D_8015F22C = temp_v0_11 + 8;
    M2C_FIELD(temp_v0_11, s32 *, 0) = 0xBA001402;
    M2C_FIELD(temp_v0_11, s32 *, 4) = 0;
    temp_v0_12 = D_8015F22C;
    D_8015F22C = temp_v0_12 + 8;
    M2C_FIELD(temp_v0_12, s32 *, 4) = var_a2;
    M2C_FIELD(temp_v0_12, s32 *, 0) = 0xB1000000;
    temp_v0_13 = D_8015F22C;
    D_8015F22C = temp_v0_13 + 8;
    M2C_FIELD(temp_v0_13, M2C_UNK **, 4) = &D_8015F578;
    M2C_FIELD(temp_v0_13, s32 *, 0) = 0xC1000017;
    temp_v0_14 = D_8015F22C;
    D_8015F22C = temp_v0_14 + 8;
    M2C_FIELD(temp_v0_14, s32 *, 0) = 0x03000000;
    M2C_FIELD(temp_v0_14, M2C_UNK **, 4) = &D_8015F8C0;
    temp_v0_15 = D_8015F22C;
    D_8015F22C = temp_v0_15 + 8;
    M2C_FIELD(temp_v0_15, M2C_UNK **, 4) = &D_8015F590;
    M2C_FIELD(temp_v0_15, s32 *, 0) = 0xC1000017;
    temp_v0_16 = D_8015F22C;
    D_8015F22C = temp_v0_16 + 8;
    M2C_FIELD(temp_v0_16, M2C_UNK **, 4) = &D_8015F8D8;
    M2C_FIELD(temp_v0_16, s32 *, 0) = 0x03000000;
    temp_v0_17 = D_8015F22C;
    D_8015F22C = temp_v0_17 + 8;
    M2C_FIELD(temp_v0_17, M2C_UNK **, 4) = &D_8015F5A8;
    M2C_FIELD(temp_v0_17, s32 *, 0) = 0xC1000017;
    temp_v0_18 = D_8015F22C;
    D_8015F22C = temp_v0_18 + 8;
    var_s1 = &D_8015FC50;
    var_s0 = &D_8015F950;
    var_t5 = &D_8015F608;
    var_t4 = &D_8015F938;
    var_t3 = &D_8015F5F0;
    var_t2 = &D_8015F920;
    var_t1 = &D_8015F5D8;
    var_a3 = &D_8015F908;
    M2C_FIELD(temp_v0_18, M2C_UNK **, 4) = &D_8015F8F0;
    M2C_FIELD(temp_v0_18, s32 *, 0) = 0x03000000;
    __repair_rows: {
        temp_v0_19 = D_8015F22C;
        D_8015F22C = temp_v0_19 + 8;
        M2C_FIELD(temp_v0_19, M2C_UNK **, 4) = var_a3;
        M2C_FIELD(temp_v0_19, s32 *, 0) = 0xC1000017;
        temp_v0_20 = D_8015F22C;
        var_a3 += 0x60;
        D_8015F22C = temp_v0_20 + 8;
        M2C_FIELD(temp_v0_20, M2C_UNK **, 4) = var_t1;
        M2C_FIELD(temp_v0_20, s32 *, 0) = 0x03000000;
        temp_v0_21 = D_8015F22C;
        var_t1 += 0x60;
        D_8015F22C = temp_v0_21 + 8;
        M2C_FIELD(temp_v0_21, M2C_UNK **, 4) = var_t2;
        M2C_FIELD(temp_v0_21, s32 *, 0) = 0xC1000017;
        temp_v0_22 = D_8015F22C;
        var_t2 += 0x60;
        D_8015F22C = temp_v0_22 + 8;
        M2C_FIELD(temp_v0_22, M2C_UNK **, 4) = var_t3;
        M2C_FIELD(temp_v0_22, s32 *, 0) = 0x03000000;
        temp_v0_23 = D_8015F22C;
        var_t3 += 0x60;
        D_8015F22C = temp_v0_23 + 8;
        M2C_FIELD(temp_v0_23, M2C_UNK **, 4) = var_t4;
        M2C_FIELD(temp_v0_23, s32 *, 0) = 0xC1000017;
        temp_v0_24 = D_8015F22C;
        var_t4 += 0x60;
        D_8015F22C = temp_v0_24 + 8;
        M2C_FIELD(temp_v0_24, M2C_UNK **, 4) = var_t5;
        M2C_FIELD(temp_v0_24, s32 *, 0) = 0x03000000;
        temp_v0_25 = D_8015F22C;
        var_t5 += 0x60;
        D_8015F22C = temp_v0_25 + 8;
        M2C_FIELD(temp_v0_25, M2C_UNK **, 4) = var_s0;
        M2C_FIELD(temp_v0_25, s32 *, 0) = 0xC1000017;
        temp_v0_26 = D_8015F22C;
        var_s0 += 0x60;
        D_8015F22C = temp_v0_26 + 8;
        M2C_FIELD(temp_v0_26, M2C_UNK **, 4) = var_s1;
        var_s1 += 0x60;
        M2C_FIELD(temp_v0_26, s32 *, 0) = 0x03000000;
    }
if (var_s1 != &D_8015F5C0) goto __repair_rows;
}
