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

void *func_8003179C(void *arg0, void *arg1, void *arg2) {
    f64 sp20[4];
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv1;
    f64 temp_fv0;

    temp_fv0 = M2C_FIELD(arg1, f64 *, 0);
    temp_fv1 = M2C_FIELD(arg1, f32 *, 0xC);
    temp_fa0 = M2C_FIELD(arg1, f32 *, 0x14);
    sp20[0] = (M2C_FIELD(arg2, f64 *, 0x60) * M2C_BITWISE(f64, temp_fa1)) + ((temp_fv0 * M2C_FIELD(arg2, f64 *, 0)) + (M2C_BITWISE(f64, temp_fv1) * M2C_FIELD(arg2, f64 *, 0x24)) + (M2C_BITWISE(f64, temp_fa0) * M2C_FIELD(arg2, f64 *, 0x40)));
    sp20[1] = (M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x68)) * M2C_BITWISE(f64, temp_fa1)) + ((temp_fv0 * M2C_FIELD(arg2, f64 *, 8)) + (M2C_BITWISE(f64, temp_fv1) * M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x2C))) + (M2C_BITWISE(f64, temp_fa0) * M2C_FIELD(arg2, f64 *, 0x4C)));
    sp20[2] = (M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x70)) * M2C_BITWISE(f64, temp_fa1)) + ((temp_fv0 * M2C_FIELD(arg2, f64 *, 0x10)) + (M2C_BITWISE(f64, temp_fv1) * M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x34))) + (M2C_BITWISE(f64, temp_fa0) * M2C_FIELD(arg2, f64 *, 0x54)));
    sp20[3] = (M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x78)) * M2C_BITWISE(f64, temp_fa1)) + ((temp_fv0 * M2C_FIELD(arg2, f64 *, 0x18)) + (M2C_BITWISE(f64, temp_fv1) * M2C_BITWISE(f64, M2C_FIELD(arg2, f32 *, 0x3C))) + (M2C_BITWISE(f64, temp_fa0) * M2C_FIELD(arg2, f64 *, 0x58)));
    temp_fa1 = M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(sp20, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(sp20, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(sp20, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(sp20, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(sp20, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(sp20, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(sp20, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(sp20, s32 *, 0x1C);
    return arg0;
}
