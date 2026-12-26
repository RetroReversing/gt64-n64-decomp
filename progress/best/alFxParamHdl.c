/* Partial candidate from function #708669606594 in project #165; rechecked locally. */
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

M2C_UNK func_80057F40(s32, s16 *, void *);          /* extern */
extern void *D_800A9BB0;
extern f64 D_800AD9F0;

s32 alFxParamHdl(void *arg0, s32 arg1, s32 *arg2) {
    f64 var_ft5;
    s16 *temp_a1;
    s32 temp_t0;
    s32 temp_t5;
    s32 temp_t6_2;
    s32 temp_v1;
    u32 temp_t6;
    void *temp_v0;

    temp_v1 = arg1 - 2;
    temp_t6 = temp_v1 & 7;
    temp_t0 = *arg2;
    switch (temp_t6) {
    case 0:
        *(s32 *)(M2C_FIELD(arg0, s32 *, 0x20) + ((temp_v1 / 8) * 0x28)) = temp_t0 & ~7;
        break;
    case 1:
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + ((temp_v1 / 8) * 0x28)), s32 *, 4) = (s32) (temp_t0 & ~7);
        break;
    case 3:
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + ((temp_v1 / 8) * 0x28)), s16 *, 8) = (s16) temp_t0;
        break;
    case 2:
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + ((temp_v1 / 8) * 0x28)), s16 *, 0xA) = (s16) temp_t0;
        break;
    case 4:
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + ((temp_v1 / 8) * 0x28)), s16 *, 0xC) = (s16) temp_t0;
        break;
    case 5:
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + ((temp_v1 / 8) * 0x28)), f32 *, 0x10) = (f32) ((2.0 * (f64) ((f32) temp_t0 / 1000.0f)) / (f64) M2C_FIELD(D_800A9BB0, s32 *, 0x44));
        break;
    case 6:
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x20) + ((temp_v1 / 8) * 0x28);
        temp_t6_2 = M2C_FIELD(temp_v0, s32 *, 4) - M2C_FIELD(temp_v0, s32 *, 0);
        var_ft5 = (f64) temp_t6_2;
        if (temp_t6_2 < 0) {
            var_ft5 += 4294967296.0;
        }
        M2C_FIELD(temp_v0, f32 *, 0x1C) = (f32) (var_ft5 * ((f64) (f32) temp_t0 / D_800AD9F0));
        break;
    case 7:
        temp_t5 = (temp_v1 / 8) * 0x28;
        temp_a1 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + temp_t5), s16 **, 0x20);
        if (temp_a1 != NULL) {
            *temp_a1 = (s16) temp_t0;
            func_80057F40(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + temp_t5), s32 *, 0x20), temp_a1, arg0);
        }
        break;
    }
    return 0;
}
