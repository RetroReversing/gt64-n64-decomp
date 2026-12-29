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

u32 osVirtualToPhysical(void *); /* matched callee */
M2C_UNK func_80008734(void *, void *, s32, u16, s32); /* extern */
M2C_UNK func_80009110();                            /* extern */
M2C_UNK func_80009698(void *, u16);                 /* extern */
M2C_UNK func_80009AA0(M2C_UNK *);                   /* extern */
M2C_UNK func_8000A7DC();                            /* extern */
extern M2C_UNK D_800F5830;
extern u16 D_800F5D58;
extern u8 *D_8010FFC8;
extern s32 D_8010FFD0;
extern M2C_UNK D_80110928;
extern u16 D_80114538;
extern u8 D_8011A595;
extern M2C_UNK D_8011A624;
extern M2C_UNK D_8011A638;
extern M2C_UNK *D_8011BA38;

void func_80009370(void) {
    M2C_UNK *var_s1_2;
    s32 *var_s0;
    s32 temp_a2;
    s32 temp_t9;
    s32 var_s1;
    u16 *temp_v1;
    u16 temp_t7;
    u8 *temp_a1;
    void *temp_s5;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;

    if (*(u16 *)((u8 *)&D_80110928 + (D_8011A595 * 0x1E08)) != 0) {
        temp_s5 = (u8 *)&D_800F5830 + (D_800F5D58 * 0x78);
        temp_t7 = D_800F5D58 + 1;
        D_800F5D58 = temp_t7;
D_800F5D58 = D_800F5D58 + 1;
        D_800F5D58 = (u16) ((s32) (temp_t7 & 0xFFFF) % 8);
        M2C_FIELD(temp_s5, M2C_UNK **, 0x68) = (void *) D_8010FFC8;
        func_80009110();
        var_s0 = &D_8010FFD0;
        if (D_8010FFD0 > 0) {

            do {
                temp_v0 = D_8010FFC8;
                D_8010FFC8 = temp_v0 + 8;
                M2C_FIELD(temp_v0, s32 *, 0) = (s32) ((((var_s1 * 4) & 0xFFFF) << 8) | 0xBC000000 | 6);
                M2C_FIELD(temp_v0, u32 *, 4) = osVirtualToPhysical(M2C_FIELD(var_s0, M2C_UNK **, 4));
                var_s1 = M2C_FIELD(var_s0, s32 *, 8);
                var_s0 += 8;
            } while (var_s1 > 0);
        }
        func_8000A7DC();
        temp_v0_2 = D_8010FFC8;
        D_8010FFC8 = temp_v0_2 + 8;

        *(int *) ((char *) temp_v0_2 + 0x4) = 0x100000;
        M2C_FIELD(temp_v0_2, s32 *, 0) = 0xBA001402;
        temp_v0_3 = D_8010FFC8;
        D_8010FFC8 = temp_v0_3 + 8;
        M2C_FIELD(temp_v0_3, s32 *, 4) = 0x08D13078;
        M2C_FIELD(temp_v0_3, s32 *, 0) = 0xB900031D;
        temp_v0_4 = D_8010FFC8;
        D_8010FFC8 = temp_v0_4 + 8;
        M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 0xE7000000;
        temp_v0_5 = D_8010FFC8;
        D_8010FFC8 = temp_v0_5 + 8;
        M2C_FIELD(temp_v0_5, s32 *, 0) = 0xBC000008;
        M2C_FIELD(temp_v0_5, s32 *, 4) = 0xE94616BA;
        temp_v0_6 = D_8010FFC8;
        D_8010FFC8 = temp_v0_6 + 8;
        M2C_FIELD(temp_v0_6, s32 *, 0) = 0xF8000000;
        M2C_FIELD(temp_v0_6, s32 *, 4) = (s32) (M2C_FIELD(&D_8011A624, u8 *, 3) | (M2C_FIELD(&D_8011A624, u8 *, 0) << 0x10) | (M2C_FIELD(&D_8011A624, u8 *, 1) << 0x8) | (M2C_FIELD(&D_8011A624, u8 *, 2) << 24));
        temp_v0_7 = D_8010FFC8;
        D_8010FFC8 = temp_v0_7 + 8;
        M2C_FIELD(temp_v0_7, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_7, s32 *, 0) = 0xE7000000;
        D_8011BA38 = (char *) temp_v0 + 8;
        M2C_FIELD(&D_8011A638, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_8011A638, f32 *, 0xC) = 0.0f;
        M2C_FIELD(D_8011BA38, M2C_UNK **, 0x10) = NULL;
        M2C_FIELD(D_8011BA38, s32 *, 0x14) = 0;
        D_8011BA38 = (*(int *) ((char *) &D_8011BA38 + 0x0)) + 40;
        temp_v1 = (u16 *)((u8 *)&D_80110928 + (D_8011A595 * 0x1E08));
        func_80009698(((D_8011A595 * 0x1E08) + (char *) (&D_80110928)) + 8, *temp_v1);
        var_s1_2 = M2C_FIELD(&D_8011A638, M2C_UNK **, 0x10);
        D_8011BA38 = var_s1_2;
        if (var_s1_2 != NULL) {
            do {
                func_80009AA0(var_s1_2);
                var_s1_2 = M2C_FIELD(D_8011BA38, M2C_UNK **, 0x10);
                D_8011BA38 = var_s1_2;
            } while (var_s1_2 != NULL);
        }
        temp_v0_8 = D_8010FFC8;
        D_8010FFC8 = temp_v0_8 + 8;
        M2C_FIELD(temp_v0_8, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_8, s32 *, 0) = 0xE9000000;
        temp_v0_9 = D_8010FFC8;
D_8010FFC8 = temp_v0_9 + 8;

*(int *) ((char *) temp_v0_9 + 0x4) = 0;
        M2C_FIELD(temp_v0_9, s32 *, 0) = 0xB8000000;
        temp_t9 = (s32) (D_8010FFC8 + 0xF) & ~0xF;
        D_8010FFC8 = (void *) temp_t9;
        temp_a1 = M2C_FIELD(temp_s5, M2C_UNK **, 0x68);
        temp_a2 = ((s32) ((s32)temp_t9 - (s32)temp_a1) >> 3) * 8;
        M2C_FIELD(temp_s5, s32 *, 0x6C) = temp_a2;
        func_80008734(temp_s5, temp_a1, temp_a2, D_80114538, 0);
    }
}
