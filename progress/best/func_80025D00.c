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

extern M2C_UNK D_80091AA0;
extern M2C_UNK D_80091AB0;
extern f32 D_800AAEA0;
extern f32 D_800AAEA4;
extern f32 D_800AAEA8;
extern f32 D_800AAEAC;
extern s16 D_8015FC38;
extern M2C_UNK D_801626B0;
extern M2C_UNK D_801626D0;
extern M2C_UNK D_80162670;
extern s16 D_801626F0;
extern s8 D_801626F2;
extern f32 D_801626F8;
extern f32 D_801626FC;
extern M2C_UNK32 D_80162700;
extern s32 D_80162750;

void func_80025D00(s32 arg0) {
    s32 spC[16];
    M2C_UNK *var_a1;
    M2C_UNK *var_v1;

    var_a1 = &D_801626D0;
    var_v1 = &D_801626B0;
    D_80162750 = *(&D_80091AA0 + ((arg0 >> 1) * 4));
    __repair_rows: {
        var_a1 += 1;
        M2C_FIELD(var_v1, s8 *, 1) = 0;
        M2C_FIELD(var_a1, s8 *, -3) = 0;
        M2C_FIELD(var_v1, s8 *, 2) = 0;
        M2C_FIELD(var_a1, s8 *, -2) = 0;
        M2C_FIELD(var_v1, s8 *, 3) = 0;
        M2C_FIELD(var_a1, s8 *, -1) = 0;
        var_v1 += 4;
        M2C_FIELD(var_v1, s8 *, -4) = 0;
        M2C_FIELD(var_a1, s8 *, -4) = 0;
    }
if (var_a1 != &D_80162670) goto __repair_rows;
    D_801626F0 = 0;
    D_801626F2 = 1;
    if (D_8015FC38 == 0x18) {
        D_801626F8 = D_800AAEA0;
        D_801626FC = D_800AAEA4;
    }
 else {
        D_801626F8 = D_800AAEA8;
        D_801626FC = D_800AAEAC;
    }
    M2C_FIELD(&spC[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_80091AB0, M2C_UNK32 *, 0);
    M2C_FIELD(&spC[0], s32 *, 4) = (s32) M2C_FIELD(&D_80091AB0, s32 *, 4);





    M2C_FIELD(&spC[0], s32 *, 0x1C) = (s32) M2C_FIELD(&D_80091AB0, s32 *, 0x1C);
    D_80162700 = (&spC[0])[arg0];
}
