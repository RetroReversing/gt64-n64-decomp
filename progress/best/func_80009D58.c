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

void func_80009110(void); /* matched callee */
u32 osVirtualToPhysical(void *); /* matched callee */
M2C_UNK func_80008734(void *, void *, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_8000A350(s32);                         /* extern */
M2C_UNK func_8000A570(s32);                         /* extern */
M2C_UNK func_8000A7DC();                            /* extern */
extern M2C_UNK D_800F5830;
extern u16 D_800F5D58;
extern u8 *D_8010FFC8;
extern s32 D_8010FFD0;
extern s32 D_80114580;
extern s32 D_80114584;
extern u16 D_8011A620;
extern M2C_UNK D_8011A624;
extern s32 D_8011A628;
extern s32 D_8011A648;
extern s32 D_8011BA38;

void func_80009D58(void) {
    s32 *var_s0;
    s32 temp_a2;
    s32 temp_t1;
    s32 temp_t6_2;
    s32 var_s2;
    u16 temp_t6;
    u8 *temp_a1;
    void *temp_s5;
    u8 *temp_t2;
    u8 *temp_t3;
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
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;

    D_80114584 = D_80114580;
    if (D_80114580 != 0) {
        temp_s5 = (D_800F5D58 * 0x78) + &D_800F5830;
        temp_t6 = D_800F5D58 + 1;
        D_800F5D58 = temp_t6;
        D_800F5D58 = (u16) ((s32) (temp_t6 & 0xFFFF) % 8);
        M2C_FIELD(temp_s5, M2C_UNK **, 0x68) = (void *) D_8010FFC8;
        func_80009110();
        if (D_8010FFD0 <= 0) {
            var_s0 = &D_8010FFD0;
            var_s2 = D_8010FFD0;
            do {
                temp_v0 = D_8010FFC8;
                D_8010FFC8 = temp_v0 + 8;
                M2C_FIELD(temp_v0, s32 *, 0) = (s32) ((((var_s2 * 4) & 0xFFFF) << 2) | 0xBC000000 | 6);
                M2C_FIELD(temp_v0, u32 *, 4) = osVirtualToPhysical(M2C_FIELD(var_s0, M2C_UNK **, 4));
                var_s2 = M2C_FIELD(var_s0, s32 *, 8);
                var_s0 += 8;
            } while (var_s2 > 0);
        }
        func_8000A7DC();
        temp_v0_2 = D_8010FFC8;
        D_8010FFC8 = temp_v0_2 + 8;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 0x2000;
        M2C_FIELD(temp_v0_2, s32 *, 0) = 0xBA000C02;
        temp_v0_3 = D_8010FFC8;
        D_8010FFC8 = temp_v0_3 + 8;
        M2C_FIELD(temp_v0_3, s32 *, 4) = 0xC00;
        M2C_FIELD(temp_v0_3, s32 *, 0) = 0xBA000903;
        temp_v0_4 = D_8010FFC8;
        D_8010FFC8 = temp_v0_4 + 8;
        M2C_FIELD(temp_v0_4, s32 *, 4) = 0x8000;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 0xBA000E02;
        temp_v0_5 = D_8010FFC8;
        D_8010FFC8 = temp_v0_5 + 8;
        M2C_FIELD(temp_v0_5, s32 *, 0) = 0xBA000602;
        M2C_FIELD(temp_v0_5, s32 *, 4) = 0;
        temp_v0_6 = D_8010FFC8;
        D_8010FFC8 = temp_v0_6 + 8;
        M2C_FIELD(temp_v0_6, s32 *, 4) = 0x80000;
        M2C_FIELD(temp_v0_6, s32 *, 0) = 0xBA001301;
        temp_v0_7 = D_8010FFC8;
        D_8010FFC8 = temp_v0_7 + 8;
        M2C_FIELD(temp_v0_7, s32 *, 0) = 0xBA001102;
        M2C_FIELD(temp_v0_7, s32 *, 4) = 0;
        temp_v0_8 = D_8010FFC8;
        D_8010FFC8 = temp_v0_8 + 8;
        M2C_FIELD(temp_v0_8, s32 *, 0) = 0xBA001001;
        M2C_FIELD(temp_v0_8, s32 *, 4) = 0;
        temp_t2 = D_8010FFC8;
        D_8010FFC8 = temp_t2 + 8;
        M2C_FIELD(temp_t2, s32 *, 4) = -1;
        M2C_FIELD(temp_t2, s32 *, 0) = 0xBB000001;
        temp_t3 = D_8010FFC8;
        D_8010FFC8 = temp_t3 + 8;
        M2C_FIELD(temp_t3, s32 *, 4) = 0;
        M2C_FIELD(temp_t3, s32 *, 0) = 0xE7000000;
        if (D_8011A620 != 0x84) {
            temp_v0_9 = D_8010FFC8;
            D_8010FFC8 = temp_v0_9 + 8;
            M2C_FIELD(temp_v0_9, s32 *, 0) = 0xBA001402;
            M2C_FIELD(temp_v0_9, s32 *, 4) = 0;
            temp_v0_10 = D_8010FFC8;
            D_8010FFC8 = temp_v0_10 + 8;
            M2C_FIELD(temp_v0_10, s32 *, 0) = 0xB7000000;
            M2C_FIELD(temp_v0_10, s32 *, 4) = 0x22005;
            temp_v0_11 = D_8010FFC8;
            D_8010FFC8 = temp_v0_11 + 8;
            M2C_FIELD(temp_v0_11, s32 *, 4) = 0x553078;
            M2C_FIELD(temp_v0_11, s32 *, 0) = 0xB900031D;
            temp_v0_12 = D_8010FFC8;
            D_8010FFC8 = temp_v0_12 + 8;
            M2C_FIELD(temp_v0_12, s32 *, 4) = -0xC07;
            M2C_FIELD(temp_v0_12, s32 *, 0) = 0xFC127E24;
            temp_v0_13 = D_8010FFC8;
            D_8010FFC8 = temp_v0_13 + 8;
            M2C_FIELD(temp_v0_13, s32 *, 4) = 0;
            M2C_FIELD(temp_v0_13, s32 *, 0) = 0xE7000000;
        }
 else {
            temp_v0_14 = D_8010FFC8;
            D_8010FFC8 = temp_v0_14 + 8;
            M2C_FIELD(temp_v0_14, s32 *, 4) = 0x100000;
            M2C_FIELD(temp_v0_14, s32 *, 0) = 0xBA001402;
            temp_v0_15 = D_8010FFC8;
            D_8010FFC8 = temp_v0_15 + 8;
            M2C_FIELD(temp_v0_15, s32 *, 0) = 0xB7000000;
            M2C_FIELD(temp_v0_15, s32 *, 4) = 0x32205;
            temp_v0_16 = D_8010FFC8;
            D_8010FFC8 = temp_v0_16 + 8;
            M2C_FIELD(temp_v0_16, s32 *, 4) = 0x08D13078;
            M2C_FIELD(temp_v0_16, s32 *, 0) = 0xB900031D;
            temp_v0_17 = D_8010FFC8;
            D_8010FFC8 = temp_v0_17 + 8;
            M2C_FIELD(temp_v0_17, s32 *, 4) = -0xDC8;
            M2C_FIELD(temp_v0_17, s32 *, 0) = 0xFC127FFF;
            temp_v0_18 = D_8010FFC8;
            D_8010FFC8 = temp_v0_18 + 8;
            M2C_FIELD(temp_v0_18, s32 *, 4) = 0;
            M2C_FIELD(temp_v0_18, s32 *, 0) = 0xE7000000;
            temp_v0_19 = D_8010FFC8;
            D_8010FFC8 = temp_v0_19 + 8;
            M2C_FIELD(temp_v0_19, s32 *, 0) = 0xBC000008;
            temp_t1 = D_8011A628 - 0x3E8;
            M2C_FIELD(temp_v0_19, s32 *, 4) = (s32) (((0x1F400 / temp_t1) << 0x10) | ((0xFFFE0C00 / temp_t1) & 0xFFFF));
            temp_v0_20 = D_8010FFC8;
            D_8010FFC8 = temp_v0_20 + 8;
            M2C_FIELD(temp_v0_20, s32 *, 0) = 0xF8000000;
            M2C_FIELD(temp_v0_20, s32 *, 4) = (s32) (M2C_FIELD(&D_8011A624, u8 *, 3) | (M2C_FIELD(&D_8011A624, u8 *, 0) << 0x10) | (M2C_FIELD(&D_8011A624, u8 *, 1) << 0x8) | (M2C_FIELD(&D_8011A624, u8 *, 2) << 24));
            temp_v0_21 = D_8010FFC8;
            D_8010FFC8 = temp_v0_21 + 8;
            M2C_FIELD(temp_v0_21, s32 *, 4) = 0;
            M2C_FIELD(temp_v0_21, s32 *, 0) = 0xE7000000;
        }
        func_8000A350(D_80114584);
        D_8011BA38 = D_8011A648;
        func_8000A570(D_8011A648);
        temp_v0_22 = D_8010FFC8;
        D_8010FFC8 = temp_v0_22 + 8;
        M2C_FIELD(temp_v0_22, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_22, s32 *, 0) = 0xE9000000;
        temp_v0_23 = D_8010FFC8;
        D_8010FFC8 = temp_v0_23 + 8;
        M2C_FIELD(temp_v0_23, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_23, s32 *, 0) = 0xB8000000;
        temp_t6_2 = (s32) (D_8010FFC8 + 0xF) & ~0xF;
        D_8010FFC8 = (void *) temp_t6_2;
        temp_a1 = M2C_FIELD(temp_s5, M2C_UNK **, 0x68);
        temp_a2 = ((s32) ((s32)temp_t6_2 - (s32)temp_a1) >> 3) * 8;
        M2C_FIELD(temp_s5, s32 *, 0x6C) = temp_a2;
        func_80008734(temp_s5, temp_a1, temp_a2, 0, 0);
    }
}
