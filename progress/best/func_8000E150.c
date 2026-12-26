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

extern void *D_800DB5D0;

s16 func_8000E150(f64 arg0) {
    f32 var_ft4;
    f64 temp_fa0;
    f64 var_fa0;
    f64 var_ft5;
    u16 temp_t1;
    u16 temp_t9;

    temp_fa0 = (208.0 - arg0) + 16.0;
    if (M2C_FIELD(D_800DB5D0, u8 *, 0x82) & 0x10) {
        temp_t9 = M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), u16 *, 2);
        var_ft4 = (f32) temp_t9;

        var_fa0 = temp_fa0 - (f64) (var_ft4 * M2C_FIELD(D_800DB5D0, f32 *, 0x58));
    }
 else {
        temp_t1 = M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), u16 *, 2);
        var_ft5 = (f64) temp_t1;
        if ((s32) temp_t1 < 0) {
            var_ft5 += 4294967296.0;
        }
        var_fa0 = temp_fa0 - var_ft5;
    }
    return (s16) (s32) (var_fa0 * 4.0);
}
