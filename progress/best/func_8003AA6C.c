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

M2C_UNK func_8002FAB4(f32, f32, f32 *, f32 *, M2C_UNK, f64, f64); /* extern */

void func_8003AA6C(void *arg0, f32 arg1, f32 arg2) {
    f32 sp38[2];
    f32 sp30[2];
    f32 temp_fv0;
    f32 temp_fv0_2;

    func_8002FAB4(arg1, arg2, sp38, sp30, 0.0, (f64) arg1, (f64) arg2);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x3C);
    if (temp_fv0 >= 0.0f) {
        if (M2C_BITWISE(f64, sp38[0]) < 0.0) {
            M2C_FIELD(arg0, f32 *, 0x39C) = (f32) ((f64) temp_fv0 + M2C_BITWISE(f64, sp38[0]));
        }
 else if ((f64) temp_fv0 < (f64) sp38[1]) {
            M2C_FIELD(arg0, f32 *, 0x39C) = (f32) sp38[1];
        }
    }
 else if ((f64) sp38[1] >= 0.0) {
        M2C_FIELD(arg0, f32 *, 0x39C) = (f32) ((f64) temp_fv0 + (f64) sp38[1]);
    }
 else if ((f64) sp38[1] < (f64) temp_fv0) {
        M2C_FIELD(arg0, f32 *, 0x39C) = (f32) sp38[1];
    }
    temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x3A0);
    if (temp_fv0_2 >= 0.0f) {
        if (M2C_BITWISE(f64, sp30[0]) < 0.0) {
            M2C_FIELD(arg0, f32 *, 0x3A0) = (f32) ((f64) temp_fv0_2 + M2C_BITWISE(f64, sp30[0]));
        }
 else if ((f64) temp_fv0_2 < (f64) sp30[1]) {
            M2C_FIELD(arg0, f32 *, 0x3A0) = (f32) sp30[1];
        }
    }
 else if (0.0 <= (f64) sp30[1]) {
        M2C_FIELD(arg0, f32 *, 0x3A0) = (f32) ((f64) temp_fv0_2 + (f64) sp30[1]);
    }
 else if ((f64) sp30[1] < (f64) temp_fv0_2) {
        M2C_FIELD(arg0, f32 *, 0x3A0) = (f32) sp30[1];
    }
}
