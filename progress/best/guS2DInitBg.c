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

void guS2DInitBg(void *arg0) {
    s16 temp_lo;
    s16 temp_t2_2;
    s16 temp_t4;
    s16 temp_t5;
    s16 temp_t8;
    s16 temp_t9_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a3;
    s32 temp_t2;
    s32 temp_t9;
    s32 var_v0;

    var_v0 = 0x200;
    if (M2C_FIELD(arg0, u8 *, 0x16) == 2) {
        var_v0 = 0x100;
    }
    temp_t9 = (6 - M2C_FIELD(arg0, u8 *, 0x17)) & 0xFFFF;
    if (M2C_FIELD(arg0, u16 *, 0x14) == 0x33) {
        temp_t2 = (s32) M2C_FIELD(arg0, u16 *, 2) >> temp_t9;
        temp_a2 = temp_t2 & 0xFFFF;
        temp_t4 = (var_v0 / temp_a2) * 4;
        temp_t5 = temp_a2 * 2;
        temp_lo = (temp_t4 & 0xFFFF) * (temp_t5 & 0xFFFF);
        M2C_FIELD(arg0, s16 *, 0x1C) = (s16) temp_t2;
        M2C_FIELD(arg0, s16 *, 0x1E) = temp_t4;
        M2C_FIELD(arg0, s16 *, 0x24) = temp_t5;
        M2C_FIELD(arg0, s16 *, 0x26) = temp_lo;
        M2C_FIELD(arg0, s16 *, 0x20) = (s16) (((s32) (temp_lo & 0xFFFF) >> 1) - 1);
        M2C_FIELD(arg0, s16 *, 0x22) = (s16) ((0x7FF / temp_a2) + 1);
        return;
    }
    temp_t8 = ((s32) M2C_FIELD(arg0, u16 *, 6) >> temp_t9) + 1;
    temp_a2_2 = temp_t8 & 0xFFFF;
    temp_t9_2 = (var_v0 / temp_a2_2) * 4;
    temp_t2_2 = ((s32) M2C_FIELD(arg0, u16 *, 2) >> temp_t9) * 2;
    temp_a3 = temp_t9_2 & 0xFFFF;
    M2C_FIELD(arg0, s16 *, 0x1C) = temp_t8;
    M2C_FIELD(arg0, s16 *, 0x1E) = temp_t9_2;
    M2C_FIELD(arg0, s16 *, 0x24) = temp_t2_2;
    M2C_FIELD(arg0, s16 *, 0x26) = (s16) (temp_a3 * (temp_t2_2 & 0xFFFF));
    M2C_FIELD(arg0, s16 *, 0x20) = (s16) ((temp_a2_2 * 0x10) - 1);
    M2C_FIELD(arg0, s16 *, 0x22) = (s16) (temp_a3 - 1);
}
