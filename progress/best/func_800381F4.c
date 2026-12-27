/* its saved C fitted to the target by autopilot */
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

s32 func_80038160();
extern void *D_800DB5D0;

f64 func_800381F4(f32 arg0, f32 arg1, s32 arg2) {
    f32 unset_f3;
    f32 var_f12;
    f64 var_f0;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a2_4;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t4;
    s32 var_t5;
    s32 var_v0;

    var_f12 = arg0;
    var_v0 = M2C_FIELD(D_800DB5D0, s32 *, 0x174);
    if (var_v0 & 0x100) {
        var_t0 = arg2 | 0x100;
        if (!(arg2 & 0x100)) {
            arg0 = unset_f3;
            arg1 = var_f12;
            var_f12 = arg1;
            func_80038160();
            var_v0 = M2C_FIELD(D_800DB5D0, s32 *, 0x174);
            var_t0 = arg2 | 0x100;
        }
        var_a2 = var_t0;
    }
 else {

    }
    if (var_v0 & 0x200) {
        var_t5 = var_a2 | 0x200;
        if (!(var_a2 & 0x200)) {
            arg2 = var_a2;
            arg0 = unset_f3;
            arg1 = var_f12;
            var_f12 = arg1;
            func_80038160(var_f12);
            var_v0 = M2C_FIELD(D_800DB5D0, s32 *, 0x174);
            var_t5 = arg2 | 0x200;
        }
        var_a2_2 = var_t5;
    }
 else {
        var_a2_2 = var_a2 & ~0x200;
    }
    if (var_v0 & 0x800) {
        var_t0_2 = var_a2_2 | 0x800;
        if (!(var_a2_2 & 0x800)) {
            arg2 = var_a2_2;
            arg0 = unset_f3;
            arg1 = var_f12;
            func_80038160(var_f12);
            var_f12 = arg1;
            var_v0 = M2C_FIELD(D_800DB5D0, s32 *, 0x174);
            var_t0_2 = arg2 | 0x800;
        }
        var_a2_3 = var_t0_2;
    }
 else {
        var_a2_3 = var_a2_2 & ~0x800;
    }
    if (var_v0 & 0x400) {
        var_t4 = var_a2_3 | 0x400;
        if (!(var_a2_3 & 0x400)) {
            arg2 = var_a2_3;
            func_80038160(var_f12);
            var_t4 = arg2 | 0x400;
        }
        var_a2_4 = var_t4;
    }
 else {
        var_a2_4 = var_a2_3 & ~0x400;
    }
    var_f0 = (f64) var_a2_4;
    if (var_a2_4 < 0) {
        var_f0 += 4294967296.0;
    }
    return var_f0;
}
