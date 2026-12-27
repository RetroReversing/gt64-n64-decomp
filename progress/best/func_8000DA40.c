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

s32 coss(s32, M2C_UNK, M2C_UNK **, M2C_UNK);           /* extern */
s32 sins(s32, s32, void **);                        /* extern */
extern f32 D_800AA690;
extern f32 D_800AA694;
extern void *D_800DB5D0;

typedef struct {
    char pad0[0x40];
    f64 m40;
    f64 m48;
    f64 m50;
    f32 m58;
    char pad5C[0x4];
    f32 m60;
    char pad64[0x44];
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    s16 mB8;
    s16 mBA;
    s16 mBC;
    s16 mBE;
} Rec_func_8000DA40_D_800DB5D0;
typedef struct {
    char pad0[0x60];
    f32 m60;
    char pad64[0x1E];
    u8 m82;
    char pad83[0x31];
    s32 mB4;
} Rec_func_8000DA40_temp_v1;

void func_8000DA40(void) {
    s32 sp1C;
    s32 temp_a1;
    s32 temp_ft3;
    s32 var_a0;
    s32 var_a1;
    void *temp_v1;

    (((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->mB8) = (s16) (((s32) (((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->m40) + 0x4) * 4);
    var_a1 = 0x10000;
    var_a0 = 0;
    (((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->mBA) = (s16) ((0xE0 - (s32) ((((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->m48) + (((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->m50))) * 4);
    temp_v1 = D_800DB5D0;
    if ((((Rec_func_8000DA40_temp_v1 *) temp_v1)->m82) & 0x40) {
        temp_a1 = coss((s32) ((((((Rec_func_8000DA40_temp_v1 *) temp_v1)->m60) * D_800AA690) / 2.0f) / 180.0f) & 0xFFFF, 0x10000, &D_800DB5D0, 0x10000) * 2;
        sp1C = temp_a1;
        var_a1 = temp_a1;
        var_a0 = sins((s32) ((((((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->m60) * D_800AA694) / 2.0f) / 180.0f) & 0xFFFF, temp_a1, &D_800DB5D0) * 2;
    }
    if (var_a1 == 0xFFFE) {
        var_a1 = 0x10000;
    }
    if (var_a0 == 0xFFFE) {
        var_a0 = 0x10000;
    }
    if (var_a1 == -0xFFFE) {
        var_a1 = -0x10000;
    }
    if (var_a0 == -0xFFFE) {
        var_a0 = -0x10000;
    }
    (((Rec_func_8000DA40_temp_v1 *) temp_v1)->mB4) = var_a1;
    (((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->mA8) = (s32) (((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->mB4);
    (((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->mB0) = var_a0;
    (((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->mAC) = (s32) -(((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->mB0);
    temp_ft3 = (s32) ((1.0f / (((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->m58)) * 1024.0f);
    (((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->mBC) = (s16) temp_ft3;
    (((Rec_func_8000DA40_D_800DB5D0 *) D_800DB5D0)->mBE) = (s16) temp_ft3;
}
