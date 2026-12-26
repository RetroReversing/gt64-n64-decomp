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

s16 func_8000E150(f64, s32 **, s32);               /* extern */
extern void *D_800DB5D0;

void func_8000EF54(void) {
    f64 temp_fv0;
    s16 temp_v1;
    s32 temp_ft3;

    temp_ft3 = (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x58) * 208.0f);
    M2C_FIELD(D_800DB5D0, f64 *, 0x48) += (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x6C);
    temp_fv0 = M2C_FIELD(D_800DB5D0, f64 *, 0x48);
    if (temp_fv0 >= 0.0) {
        temp_v1 = M2C_FIELD(M2C_FIELD(D_800DB5D0, s32 **, 0x88), s16 *, 2) - (s32) temp_fv0;
        if (temp_v1 >= (s16) temp_ft3) {
            M2C_FIELD(D_800DB5D0, s16 *, 0xB6) = (s16) ((s16) temp_ft3 * 4);
        } else if (temp_v1 > 0) {
            M2C_FIELD(D_800DB5D0, s16 *, 0xB6) = (s16) (temp_v1 * 4);
        } else {
            M2C_FIELD(D_800DB5D0, s16 *, 0xB6) = 0;
        }
        M2C_FIELD(D_800DB5D0, s16 *, 0xB0) = (s16) ((s32) M2C_FIELD(D_800DB5D0, f64 *, 0x48) << 5);
        M2C_FIELD(D_800DB5D0, s16 *, 0xB4) = func_8000E150(M2C_FIELD(D_800DB5D0, f64 *, 0x50), &D_800DB5D0, temp_ft3);
        return;
    }
    M2C_FIELD(D_800DB5D0, s16 *, 0xB6) = (s16) (((s32) temp_fv0 + 0xD0) * 4);
    M2C_FIELD(D_800DB5D0, s16 *, 0xB4) = func_8000E150(M2C_FIELD(D_800DB5D0, f64 *, 0x50) + M2C_FIELD(D_800DB5D0, f64 *, 0x48), &D_800DB5D0, temp_ft3);
    M2C_FIELD(D_800DB5D0, s16 *, 0xB0) = 0;
}
