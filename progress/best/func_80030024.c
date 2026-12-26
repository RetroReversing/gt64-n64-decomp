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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f64 func_800313B0();
extern char D_80092470[];
extern f32 D_80092510;

f64 func_80030024(f64 arg0, f64 arg1, f64 arg2) {
    f64 var_fv1;
    s32 temp_ft3;
    void *temp_v0;

    arg2 = arg1;
    temp_ft3 = (s32) (arg2 / 10.0);
    if (temp_ft3 < 0x28) {
        temp_v0 = (temp_ft3 * 4) + D_80092470;
        var_fv1 = func_800313B0((f64) M2C_FIELD(temp_v0, f32 *, 0), (f64) M2C_FIELD(temp_v0, f32 *, 4), arg2, 2.5625f, 0.0f);
    } else {
        var_fv1 = (f64) D_80092510;
    }
    return arg0 * var_fv1;
}
