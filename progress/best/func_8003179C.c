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

void *func_8003179C(void *arg0, void *arg1, void *arg2) {
    f64 sp38;
    f64 sp30;
    f64 sp28;
    f64 sp20;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv1;
    f64 temp_fv0;

    temp_fv0 = M2C_FIELD(arg1, f64 *, 0);
    temp_fv1 = M2C_FIELD(arg1, f32 *, 0xC);
    temp_fa0 = M2C_FIELD(arg1, f32 *, 0x14);
    temp_fa1 = M2C_FIELD(arg1, f32 *, 0x1C);
    sp20 = (M2C_FIELD(arg2, f64 *, 0x60) * M2C_BITWISE(f64, temp_fa1)) + ((temp_fv0 * M2C_FIELD(arg2, f64 *, 0)) + (M2C_BITWISE(f64, temp_fv1) * M2C_FIELD(arg2, f64 *, 0x20)) + (M2C_BITWISE(f64, temp_fa0) * M2C_FIELD(arg2, f64 *, 0x40)));
    sp28 = (M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x6C)) * M2C_BITWISE(f64, temp_fa1)) + ((temp_fv0 * M2C_FIELD(arg2, f64 *, 8)) + (M2C_BITWISE(f64, temp_fv1) * M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x2C))) + (M2C_BITWISE(f64, temp_fa0) * M2C_FIELD(arg2, f64 *, 0x48)));
    sp30 = (M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x74)) * M2C_BITWISE(f64, temp_fa1)) + ((temp_fv0 * M2C_FIELD(arg2, f64 *, 0x10)) + (M2C_BITWISE(f64, temp_fv1) * M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x34))) + (M2C_BITWISE(f64, temp_fa0) * M2C_FIELD(arg2, f64 *, 0x50)));
    sp38 = (M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x7C)) * M2C_BITWISE(f64, temp_fa1)) + ((temp_fv0 * M2C_FIELD(arg2, f64 *, 0x18)) + (M2C_BITWISE(f64, temp_fv1) * M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x3C))) + (M2C_BITWISE(f64, temp_fa0) * M2C_FIELD(arg2, f64 *, 0x58)));
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&sp20, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&sp20, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(&sp20, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(&sp20, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(&sp20, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(&sp20, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(&sp20, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(&sp20, s32 *, 0x1C);
    return arg0;
}
