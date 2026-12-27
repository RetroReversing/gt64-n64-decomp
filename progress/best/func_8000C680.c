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

extern M2C_UNK D_800A7F10;
extern M2C_UNK D_800A8028;
extern M2C_UNK D_8015F230;
extern M2C_UNK D_8015F578;
extern M2C_UNK D_8015F8C0;
extern s16 D_8015FC0C;
extern s32 D_8015FC14;
extern s32 D_8015FC18;
extern s32 D_8015FC1C;
extern s32 D_8015FC20;
extern s16 D_8015FC24;
extern s16 D_8015FC26;

void func_8000C680(void) {
    M2C_UNK *var_a0;
    M2C_UNK *var_v0;
    M2C_UNK *var_v0_2;
    M2C_UNK *var_v1;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_t0;
    s16 var_t0_2;
    s16 var_t1;
    s16 var_t1_2;
    s16 var_t2;
    s16 var_t2_2;
    u16 temp_t3;
    u16 temp_t8;

    D_8015FC0C = 0;
    var_v0 = &D_8015F230;
    var_t1 = 0x40;
    var_t0 = 0;
    do {
        var_a1 = 0x40;
        var_t2 = 0;
loop_2:

        var_t2 += 1;
*(short *) ((char *) var_v0 + 0x8) = var_a1;
        M2C_FIELD(var_v0, s16 *, 0) = var_t1;
        M2C_FIELD(var_v0, s16 *, 2) = 0x400;
        M2C_FIELD(var_v0, s16 *, 4) = 0x800;
        M2C_FIELD(var_v0, s16 *, 6) = 0;
        M2C_FIELD(var_v0, s16 *, 0xA) = 0x400;
        M2C_FIELD(var_v0, s16 *, 0xC) = 0x400;
        M2C_FIELD(var_v0, s16 *, 0xE) = 0;
        M2C_FIELD(var_v0, s16 *, 0x10) = 4;
        M2C_FIELD(var_v0, s16 *, 0x12) = 0;
        M2C_FIELD(var_v0, s8 *, 0x14) = 2;
        M2C_FIELD(var_v0, s8 *, 0x15) = 0;
        M2C_FIELD(var_v0, s8 *, 0x16) = 0;
        M2C_FIELD(var_v0, s8 *, 0x17) = 0;
        var_v0 += 6;
        var_a1 += 0x80;
        if (var_t2 < 7) {
            goto loop_2;
        }
        var_t0 += 1;
        var_t1 += 0x100;
    } while (var_t0 < 5);
    D_8015FC1C = 0xFF;

    D_8015FC14 = 0xFF;
    D_8015FC20 = 0xFF;
    D_8015FC24 = 0;
    D_8015FC26 = 0xFF;
    var_v0_2 = &D_8015F8C0;
    var_v1 = &D_8015F578;
    var_a0 = &D_800A7F10;
    var_a1_2 = 0x40;
    var_t0_2 = 0;
    do {
        var_t1_2 = 0x40;
        var_t2_2 = 0;
loop_6:
        M2C_FIELD(var_v0_2, s16 *, 8) = var_a1_2;
*(short *) ((char *) var_v0_2 + 0xa) = 0x400;
        M2C_FIELD(var_v0_2, s16 *, 0xC) = 0x400;

        M2C_FIELD(var_v0_2, s16 *, 0xE) = 0;
        temp_t3 = M2C_FIELD(var_a0, u16 *, 0);
        M2C_FIELD(var_v0_2, s16 *, 0) = var_t1_2;
        M2C_FIELD(var_v0_2, s16 *, 2) = 0x400;
        M2C_FIELD(var_v0_2, s16 *, 4) = (s16) (temp_t3 << 5);
        M2C_FIELD(var_v0_2, s16 *, 6) = 0;
        M2C_FIELD(var_v0_2, s16 *, 0x10) = 0;
        M2C_FIELD(var_v0_2, s16 *, 0x12) = 0;
        M2C_FIELD(var_v0_2, s8 *, 0x14) = 2;
        M2C_FIELD(var_v0_2, u8 *, 0x15) = (u8) M2C_FIELD(&D_800A8028, u8 *, 0x14);
        M2C_FIELD(var_v0_2, s8 *, 0x17) = 0;
        M2C_FIELD(var_v0_2, s8 *, 0x16) = (s8) M2C_FIELD(&D_800A8028, u16 *, 0x12);
        M2C_FIELD(var_v1, s32 *, 0) = 0xFC1034;
        M2C_FIELD(var_v1, s16 *, 8) = 0;
        M2C_FIELD(var_v1, s16 *, 0xE) = 0;
        M2C_FIELD(var_v1, s32 *, 0x10) = -1;
        M2C_FIELD(var_v1, s32 *, 4) = (s32) M2C_FIELD(var_a0, s32 *, 4);
        var_v1 += 6;
        M2C_FIELD(var_v1, s32 *, -4) = (s32) M2C_FIELD(var_a0, s32 *, 4);
        temp_t8 = M2C_FIELD(var_a0, u16 *, 0);
        var_a0 += 2;
        M2C_FIELD(var_v1, s16 *, -0xE) = (s16) ((((s32) temp_t8 >> 4) * 4) - 1);
        var_t2_2 += 1;
        M2C_FIELD(var_v1, s16 *, -0xC) = (s16) ((M2C_FIELD(var_a0, u16 *, -6) * 4) - 1);
        var_v0_2 += 6;
        var_t1_2 += 0x100;
        if (var_t2_2 < 5) {
            goto loop_6;
        }
        var_t0_2 += 1;
        var_a1_2 += 0x80;
    } while (var_t0_2 < 7);
}
