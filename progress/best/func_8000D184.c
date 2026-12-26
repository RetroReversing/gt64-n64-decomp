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

extern M2C_UNK D_8008E608;
extern M2C_UNK D_8008E620;
extern void *D_8015F22C;
extern M2C_UNK D_8015F230;
extern M2C_UNK D_8015F248;
extern M2C_UNK D_8015F260;
extern M2C_UNK D_8015F278;
extern M2C_UNK D_8015F290;
extern M2C_UNK D_8015F2A8;
extern M2C_UNK D_8015F2C0;
extern M2C_UNK D_8015F5C0;
extern s16 D_8015FC0C;
extern s32 D_8015FC10;
extern s32 D_8015FC14;
extern s32 D_8015FC18;
extern s32 D_8015FC1C;
extern s32 D_8015FC20;

void func_8000D184(void) {
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    M2C_UNK *var_t0;
    M2C_UNK *var_t1;
    s32 temp_t5;
    s32 temp_t8;
    s32 var_a1;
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
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;

    if (D_8015FC0C == -1) {
        temp_t8 = D_8015FC20 - D_8015FC10;
        D_8015FC20 = temp_t8;
        if (temp_t8 <= 0) {
            D_8015FC20 = 0;
            D_8015FC0C = 0;
        }
    }
 else if (D_8015FC0C == 1) {
        temp_t5 = D_8015FC20 + D_8015FC10;
        D_8015FC20 = temp_t5;
        if (temp_t5 >= 0xFF) {
            D_8015FC20 = 0xFF;
            D_8015FC0C = -4;
        }
    }
 else if (D_8015FC0C == 2) {
        D_8015FC20 = D_8015FC10;
    }
    temp_v0 = D_8015F22C;
    D_8015F22C = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xED040040;
    M2C_FIELD(temp_v0, s32 *, 4) = 0x4C0380;
    temp_v0_2 = D_8015F22C;
    D_8015F22C = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0x8000;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xBA000E02;
    temp_v0_3 = D_8015F22C;
    D_8015F22C = temp_v0_3 + 8;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 4) = &D_8008E608;
    M2C_FIELD(temp_v0_3, s32 *, 0) = 0xC1000017;
    if (D_8015FC20 < 0xFF) {
        temp_v0_4 = D_8015F22C;
        D_8015F22C = temp_v0_4 + 8;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v0_4, s32 *, 4) = 0x5041C8;
        temp_v0_5 = D_8015F22C;
        D_8015F22C = temp_v0_5 + 8;
        M2C_FIELD(temp_v0_5, s32 *, 0) = 0xFC119623;
        M2C_FIELD(temp_v0_5, s32 *, 4) = 0xFF2FFFFF;
        temp_v0_6 = D_8015F22C;
        D_8015F22C = temp_v0_6 + 8;
        M2C_FIELD(temp_v0_6, s32 *, 0) = 0xFA000000;
        var_a1 = 2;
        M2C_FIELD(temp_v0_6, s32 *, 4) = (s32) ((D_8015FC14 << 0x18) | ((D_8015FC18 & 0xFF) << 0x10) | ((D_8015FC1C & 0xFF) << 8) | (D_8015FC20 & 0xFF));
    }
 else {
        temp_v0_7 = D_8015F22C;
        D_8015F22C = temp_v0_7 + 8;
        M2C_FIELD(temp_v0_7, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v0_7, s32 *, 4) = 0x0F0A4000;
        temp_v0_8 = D_8015F22C;
        D_8015F22C = temp_v0_8 + 8;
        M2C_FIELD(temp_v0_8, s32 *, 0) = 0xFC119623;
        M2C_FIELD(temp_v0_8, s32 *, 4) = 0xFF2FFFFF;
        temp_v0_9 = D_8015F22C;
        D_8015F22C = temp_v0_9 + 8;
        M2C_FIELD(temp_v0_9, s32 *, 0) = 0xFA000000;
        var_a1 = 0x40;
        M2C_FIELD(temp_v0_9, s32 *, 4) = (s32) ((D_8015FC14 << 0x18) | ((D_8015FC18 & 0xFF) << 0x10) | ((D_8015FC1C & 0xFF) << 8) | 0xFF);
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
    M2C_FIELD(temp_v0_12, s32 *, 4) = var_a1;
    M2C_FIELD(temp_v0_12, s32 *, 0) = 0xB1000000;
    temp_v0_13 = D_8015F22C;
    D_8015F22C = temp_v0_13 + 8;
    M2C_FIELD(temp_v0_13, M2C_UNK **, 4) = var_a1;
    M2C_FIELD(temp_v0_13, s32 *, 0) = 0xC1000017;
    temp_v0_14 = D_8015F22C;
    D_8015F22C = temp_v0_14 + 8;
    M2C_FIELD(temp_v0_14, s32 *, 0) = 0x03000000;
    M2C_FIELD(temp_v0_14, M2C_UNK **, 4) = &D_8015F230;
    temp_v0_15 = D_8015F22C;
    D_8015F22C = temp_v0_15 + 8;
    M2C_FIELD(temp_v0_15, M2C_UNK **, 4) = &D_8015F248;
    M2C_FIELD(temp_v0_15, s32 *, 0) = 0x03000000;
    temp_v0_16 = D_8015F22C;
    D_8015F22C = temp_v0_16 + 8;
    var_t1 = &D_8015F2C0;
    var_t0 = &D_8015F2A8;
    var_a3 = &D_8015F290;
    var_a2 = &D_8015F278;
    M2C_FIELD(temp_v0_16, M2C_UNK **, 4) = &D_8015F260;
    M2C_FIELD(temp_v0_16, s32 *, 0) = 0x03000000;
    __repair_rows: {
        temp_v0_17 = D_8015F22C;
        D_8015F22C = temp_v0_17 + 8;
        M2C_FIELD(temp_v0_17, M2C_UNK **, 4) = var_a2;
        M2C_FIELD(temp_v0_17, s32 *, 0) = 0x03000000;
        temp_v0_18 = D_8015F22C;
        var_a2 += 0x60;
        D_8015F22C = temp_v0_18 + 8;
        M2C_FIELD(temp_v0_18, M2C_UNK **, 4) = var_a3;
        M2C_FIELD(temp_v0_18, s32 *, 0) = 0x03000000;
        temp_v0_19 = D_8015F22C;
        var_a3 += 0x60;
        D_8015F22C = temp_v0_19 + 8;
        M2C_FIELD(temp_v0_19, M2C_UNK **, 4) = var_t0;
        M2C_FIELD(temp_v0_19, s32 *, 0) = 0x03000000;
        temp_v0_20 = D_8015F22C;
        var_t0 += 0x60;
        D_8015F22C = temp_v0_20 + 8;
        M2C_FIELD(temp_v0_20, M2C_UNK **, 4) = var_t1;
        var_t1 += 0x60;
        M2C_FIELD(temp_v0_20, s32 *, 0) = 0x03000000;
    }
if (var_t1 != &D_8015F5C0) goto __repair_rows;
}
