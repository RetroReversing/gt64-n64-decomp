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

s32 func_8003A6D8(f64 *, f64 *, f64 *, f64 *);      /* extern */

s32 func_8003A8B8(s32 arg0, s32 arg1) {
    int pad[12];
    f64 spC0;
    f64 spB0;
    f64 spA0;
    f64 sp90;
    f64 sp80;
    f64 sp70;
    f32 sp64;
    f32 sp60;
    f64 sp50;
    s32 sp4C;
    s32 var_fp;
    s32 var_s0;
    s32 var_s7;
    s32 var_t0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    sp4C = 0;
    var_s7 = 0;
    var_fp = 0;
    do {
        var_s0 = 0;
        var_t0 = 0;
        temp_v0 = arg0 + ((var_s7 & 3) * 0x18);
        spB0 = (f64) M2C_FIELD(temp_v0, f32 *, 4);
        spC0 = M2C_FIELD(temp_v0, f64 *, 0x10);
        temp_v1 = arg0 + (((var_s7 + 1) & 3) * 0x18);
        sp90 = M2C_FIELD(temp_v1, f64 *, 20);
        spA0 = M2C_FIELD(temp_v1, f64 *, 0x10);
loop_2:
        temp_v0_2 = arg1 + ((var_t0 & 3) * 0x18);
        sp70 = (f64) M2C_FIELD(temp_v0_2, f32 *, 4);
        sp80 = M2C_FIELD(temp_v0_2, f64 *, 0x10);
        temp_v1_2 = arg1 + (((var_t0 + 1) & 3) * 0x18);
        sp50 = M2C_FIELD(temp_v1_2, f64 *, 0);
        sp64 = (f32) M2C_FIELD(temp_v1_2, f64 *, 0x10);
        sp60 = 0.0;
        if (func_8003A6D8(&spB0, &sp90, &sp70, &sp50) != 0) {
            sp4C |= 1 << var_s7;
        }
 else {
            var_t0 = (var_s0 + 1) & 0xFFFF;
            var_s0 = var_t0;
            if (var_t0 < 4) {
                goto loop_2;
            }
        }
        var_s7 = (var_fp + 1) & 0xFFFF;

    } while (var_s7 < 4);
    return sp4C;
}
