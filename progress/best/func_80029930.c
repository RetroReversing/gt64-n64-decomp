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

f32 func_8000C25C(f64, f64);                        /* extern */
f32 func_8004FD40(f32);                             /* extern */
f32 func_8004FF00(f32);                             /* extern */
extern f64 D_800AB1C0;

void func_80029930(void *arg0, void *arg1, f32 arg2) {
    int pad[6];
    f32 sp24;
    f32 temp_fa0;
    f64 temp_fv1;
    f64 temp_fv1_2;

    temp_fa0 = (f32) ((f64) (func_8000C25C(M2C_FIELD(arg0, f64 *, 0x40) - M2C_FIELD(arg1, f64 *, 0x40), M2C_FIELD(arg0, f64 *, 0x50) - M2C_FIELD(arg1, f64 *, 0x50)) / 180.0f) * D_800AB1C0);
    sp24 = temp_fa0;
    arg2 /= 2.0f;
    temp_fv1 = (f64) (func_8004FD40(temp_fa0) * arg2);
    M2C_FIELD(arg0, f64 *, 0x40) = (f64) (M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x40)) + temp_fv1);
    M2C_FIELD(arg1, f64 *, 0x40) = (f64) (M2C_FIELD(arg1, f64 *, 0x40) - temp_fv1);
    temp_fv1_2 = (f64) (func_8004FF00(temp_fa0) * arg2);
    M2C_FIELD(arg0, f64 *, 0x50) = (f64) (M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x50)) + temp_fv1_2);
    M2C_FIELD(arg1, f64 *, 0x50) = (f64) (M2C_FIELD(arg1, f64 *, 0x50) - temp_fv1_2);
}
