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

s8 func_80031EC4(M2C_UNK, f32);                     /* extern */
extern f64 D_800AB6D8;
extern f64 D_800AB6E0;
extern void *D_800DB5D0;

void func_8003208C(void *arg0) {
    f64 temp_fv0;
    f64 var_fv1;
    s32 temp_v1;

    temp_fv0 = M2C_FIELD(arg0, f64 *, 0x1E8);
    if (temp_fv0 < 0.0) {
        var_fv1 = -temp_fv0;
    }
 else {
        var_fv1 = temp_fv0;
    }
    M2C_FIELD(arg0, f64 *, 0x1F8) = (f64) (M2C_FIELD(arg0, f64 *, 0x1F8) - (var_fv1 * D_800AB6D8 * D_800AB6E0));
    if (M2C_FIELD(arg0, f64 *, 0x1F8) <= 0.0) {

        temp_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x170);
        if (temp_v1 & 0x100) {
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (temp_v1 | 0x400000);
        }
    }
    M2C_FIELD(D_800DB5D0, s8 *, 0x165) = func_80031EC4(0x42C80000, (f32) M2C_FIELD(arg0, f64 *, 0x1F8));
}
