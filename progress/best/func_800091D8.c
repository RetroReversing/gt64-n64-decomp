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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osVirtualToPhysical();
extern char D_38F800[];
extern s32 *D_8010FFC8;
extern u8 D_8011A596;
extern char D_803B5000[];

void func_800091D8(void) {
    s32 *sp18;
    s32 *temp_v1;
    s32 *temp_v1_10;
    s32 *temp_v1_11;
    s32 *temp_v1_2;
    s32 *temp_v1_3;
    s32 *temp_v1_4;
    s32 *temp_v1_5;
    s32 *temp_v1_6;
    s32 *temp_v1_7;
    s32 *temp_v1_8;
    s32 *temp_v1_9;

    temp_v1 = D_8010FFC8;
    D_8010FFC8 = temp_v1 + 2;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = D_8010FFC8;
    D_8010FFC8 = temp_v1_2 + 2;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x300000;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBA001402;
    temp_v1_3 = D_8010FFC8;
    D_8010FFC8 = (char *) temp_v1 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xFE000000;
    M2C_FIELD(temp_v1_3, s32 **, 4) = D_38F800;
    temp_v1_4 = D_8010FFC8;
    D_8010FFC8 = temp_v1_4 + 2;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBA001402;
    M2C_FIELD(temp_v1_4, s32 **, 4) = D_38F800;
    temp_v1_5 = D_8010FFC8;
    D_8010FFC8 = (char *) temp_v1 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF7000000;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0xFF10013F;
    temp_v1_6 = D_8010FFC8;
    D_8010FFC8 = temp_v1_6 + 2;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xFF10013F;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
    temp_v1_7 = D_8010FFC8;
    D_8010FFC8 = temp_v1_7 + 2;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
    temp_v1_8 = D_8010FFC8;
    D_8010FFC8 = temp_v1_8 + 2;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xF7000000;
    sp18 = temp_v1_8;
    M2C_FIELD(sp18, s32 *, 4) = osVirtualToPhysical((D_8011A596 * 0x25800) + D_803B5000, &D_8010FFC8);
    temp_v1_9 = D_8010FFC8;
    D_8010FFC8 = temp_v1_9 + 2;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xF7000000;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0x10001;
    temp_v1_10 = D_8010FFC8;
    D_8010FFC8 = temp_v1_10 + 2;
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xF64FC3BC;
    M2C_FIELD(temp_v1_10, s32 *, 4) = 0;
    temp_v1_11 = D_8010FFC8;
    D_8010FFC8 = temp_v1_11 + 2;
    M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0xE7000000;
}
