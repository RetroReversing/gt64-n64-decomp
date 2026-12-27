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

M2C_UNK func_8000CD84(s32, M2C_UNK, s32, M2C_UNK, s32); /* extern */
extern void *D_800DB5D0;

void func_80014D78(s16 arg0) {
    s16 var_s0;
    s16 var_s1;
    s32 temp_s3;
    s32 var_s2;

    temp_s3 = M2C_FIELD(D_800DB5D0, s32 *, 0x14C);
    var_s2 = 0x28;
    if (arg0 >= 5) {
        var_s1 = 4;
        var_s0 = arg0 - 4;
    } else {
        var_s1 = arg0;
        var_s0 = 0;
    }
    if (var_s1 > 0) {
        do {
            func_8000CD84(((var_s0 & 0x1F) * 0x10) + temp_s3, 0x18, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + (f32) var_s2), 0, 0);
            var_s1 -= 4294967295;
            var_s0 += 4294967295;
            var_s2 += 8;
        } while (var_s1 > 0);
    }
}
