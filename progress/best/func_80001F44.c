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

s32 func_80001C10(s32, M2C_UNK);                    /* extern */
extern s32 D_800E8840;
extern s16 D_800E884C;
extern M2C_UNK D_800E8850;
extern M2C_UNK D_800E8858;
extern u16 D_800E886E;
extern s16 D_80162668;
extern s16 D_8016266A;

s32 func_80001F44(s32 arg0) {
    s16 var_v1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;

    var_s0 = arg0;
    if (D_800E886E != 0x1234) {
        D_80162668 = 9;
        D_8016266A = 0xE;
    }
 else {
        D_80162668 = 0xE;
        D_8016266A = 9;
    }
    switch (D_800E884C) {
    case 1:
        D_800E8840 = 1;
        var_s0 = func_80001C10(var_s0, 8);
        break;
    case 2:
    case 3:
        D_800E8840 = 1;
        M2C_FIELD(&D_800E8858, u16 *, 0) = (u16) M2C_FIELD(&D_800E8850, u16 *, 0);
        var_s0 = func_80001C10(var_s0, 1);
        break;
    case 8:
        D_800E8840 = 1;
        M2C_FIELD(&D_800E8858, u16 *, 0) = (u16) M2C_FIELD(&D_800E8850, u16 *, 0);
        temp_v0 = func_80001C10(var_s0, 1);
        var_v1 = 0x18;
        D_80162668 = 0x18;
        var_s0 = temp_v0;
block_12:
        D_8016266A = 24;
        break;
    case 4:
        D_800E8840 = 2;
        M2C_FIELD(&D_800E8858, u16 *, 0) = (u16) M2C_FIELD(&D_800E8850, u16 *, 0);
        M2C_FIELD(&D_800E8858, u16 *, 2) = (u16) M2C_FIELD(&D_800E8850, u16 *, 2);
        temp_v0_2 = func_80001C10(var_s0, 2);
        D_80162668 = 8;
        var_s0 = temp_v0_2;
        D_8016266A = 0xA;
        break;
    case 5:
        D_800E8840 = 1;
        M2C_FIELD(&D_800E8858, u16 *, 0) = (u16) M2C_FIELD(&D_800E8850, u16 *, 0);
        M2C_FIELD(&D_800E8858, u16 *, 2) = (u16) M2C_FIELD(&D_800E8850, u16 *, 2);
        var_s0 = func_80001C10(var_s0, 2);
        break;
    case 9:
        D_800E8840 = 2;
        M2C_FIELD(&D_800E8858, u16 *, 0) = (u16) M2C_FIELD(&D_800E8850, u16 *, 0);
        M2C_FIELD(&D_800E8858, u16 *, 2) = (u16) M2C_FIELD(&D_800E8850, u16 *, 2);
        temp_v0_3 = func_80001C10(var_s0, 2);
        var_v1 = 0xC;
        D_80162668 = 0xC;
        var_s0 = temp_v0_3;
        D_8016266A = var_v1;
          break;
    case 10:
        D_800E8840 = 2;
        M2C_FIELD(&D_800E8858, u16 *, 0) = (u16) M2C_FIELD(&D_800E8850, u16 *, 0);
        M2C_FIELD(&D_800E8858, u16 *, 2) = (u16) M2C_FIELD(&D_800E8850, u16 *, 2);
        temp_v0_4 = func_80001C10(var_s0, 2);
        var_v1 = 0xC;
        D_80162668 = 0xC;
        var_s0 = temp_v0_4;
D_8016266A = 12;
        goto block_12;
    }
    return var_s0;
}
