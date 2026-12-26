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

s32 coss(s32, M2C_UNK, M2C_UNK **, M2C_UNK);           /* extern */
s32 sins(s32, s32, void **);                        /* extern */
extern f32 D_800AA690;
extern f32 D_800AA694;
extern void *D_800DB5D0;

void func_8000DA40(void) {
    s32 sp1C;
    s32 temp_a1;
    s32 temp_ft3;
    s32 var_a0;
    s32 var_a1;
    void *temp_v1;

    M2C_FIELD(D_800DB5D0, s16 *, 0xB8) = (s16) (((s32) M2C_FIELD(D_800DB5D0, f64 *, 0x40) + 0x4) * 4);
    var_a1 = 0x10000;
    var_a0 = 0;
    M2C_FIELD(D_800DB5D0, s16 *, 0xBA) = (s16) ((0xE0 - (s32) (M2C_FIELD(D_800DB5D0, f64 *, 0x48) + M2C_FIELD(D_800DB5D0, f64 *, 0x50))) * 4);
    temp_v1 = D_800DB5D0;
    if (M2C_FIELD(temp_v1, u8 *, 0x82) & 0x40) {
        temp_a1 = coss((s32) (((M2C_FIELD(temp_v1, f32 *, 0x60) * D_800AA690) / 2.0f) / 180.0f) & 0x78, 0x10000, &D_800DB5D0, 0x10000) * 2;
        sp1C = temp_a1;
        var_a1 = temp_a1;
        var_a0 = sins((s32) (((M2C_FIELD(D_800DB5D0, f32 *, 0x60) * D_800AA694) / 2.0f) / 180.0f) & 0x78, temp_a1, &D_800DB5D0) * 2;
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
    M2C_FIELD(temp_v1, s32 *, 0xB4) = var_a1;
    M2C_FIELD(D_800DB5D0, s32 *, 0xA8) = (s32) M2C_FIELD(D_800DB5D0, s32 *, 0xB4);
    M2C_FIELD(D_800DB5D0, s32 *, 0xB0) = var_a0;
    M2C_FIELD(D_800DB5D0, s32 *, 0xAC) = (s32) -M2C_FIELD(D_800DB5D0, s32 *, 0xB0);
    temp_ft3 = (s32) ((1.0f / M2C_FIELD(D_800DB5D0, f32 *, 0x58)) * 1024.0f);
    M2C_FIELD(D_800DB5D0, s16 *, 0xBC) = (s16) temp_ft3;
    M2C_FIELD(D_800DB5D0, s16 *, 0xBE) = (s16) temp_ft3;
}
