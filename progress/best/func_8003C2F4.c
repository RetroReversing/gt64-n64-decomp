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

f32 func_8003BEB0(s32, M2C_UNK);                    /* extern */
extern M2C_UNK D_80093510;
extern M2C_UNK D_8009354C;
extern s16 D_8015FD60;

void func_8003C2F4(void *arg0) {
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    f32 temp_fa1;
    f64 temp_fa0;
    f64 temp_fv1;
    f64 var_fv0;
    f64 var_fv0_2;
    u16 temp_a1;
    u16 temp_v1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    temp_v1 = M2C_FIELD(temp_v0, u16 *, 0x14);
    temp_a1 = M2C_FIELD(temp_v0, u16 *, 6);
    if (temp_v1 == 0) {
        if (D_8015FD60 >= 3) {
            sp24 = *((M2C_UNK *)((s8 *)&D_80093510 + (temp_a1 * 0xC)));
        }
 else {
            sp24 = 1.0f;
        }
    }
 else if (temp_v1 == 1) {
        if (D_8015FD60 < 3) {
            sp24 = *((M2C_UNK *)((s8 *)&D_8009354C + (temp_a1 * 0xC)));
        }
 else {
            sp24 = 1.0f;
        }
    }
    sp2C = func_8003BEB0(((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3D8), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, 2);
    sp2C += func_8003BEB0(((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3DC), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, 2);
    sp28 = func_8003BEB0(((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E0), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, 2);
    temp_fv1 = M2C_FIELD(arg0, f64 *, 0x1E8);
    temp_fa1 = sp28 + func_8003BEB0(((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E4), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, 2);
    if (temp_fv1 < 0.0) {
        var_fv0 = -temp_fv1;
    }
 else {
        var_fv0 = temp_fv1;
    }
    temp_fa0 = (f64) sp24;
    M2C_FIELD(arg0, f32 *, 0x9C) = M2C_BITWISE(f32, (M2C_FIELD(arg0, f64 *, 0x98) - (var_fv0 * temp_fa0 * ((f64) sp2C * 0.5))));

    if (temp_fv1 < 0.0) {
        var_fv0_2 = -temp_fv1;
    }
 else {
        var_fv0_2 = temp_fv1;
    }
    M2C_FIELD(arg0, f64 *, 0x144) = (f64) (M2C_FIELD(arg0, f64 *, 0x144) - (var_fv0_2 * temp_fa0 * ((f64) temp_fa1 * 0.5)));
}
