/* Partial candidate from function #708669606519 in project #165; rechecked locally. */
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

s32 alResampleParam(void *arg0, s32 arg1, void *arg2) {
    void *sp1C;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;

    switch (arg1) {
    case 1:
        M2C_FIELD(arg0, M2C_UNK **, 0) = arg2;
        break;
    case 4:
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0);
        M2C_FIELD(arg0, s32 *, 0x24) = 1;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
        if (temp_a0 != NULL) {
            M2C_FIELD(temp_a0, M2C_UNK (**)(void *, void *, M2C_UNK, void *), 8)(temp_a0, (void *)4, 0, arg0);
        }
        break;
    case 9:
        temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0);
        M2C_FIELD(arg0, s32 *, 0x30) = 1;
        if (temp_a0_2 != NULL) {
            M2C_FIELD(temp_a0_2, M2C_UNK (**)(void *, void *, M2C_UNK, void *), 8)(temp_a0_2, (void *)9, 0, arg0);
        }
        break;
    case 7:
        sp1C = arg2;
        M2C_FIELD(arg0, M2C_UNK **, 0x18) = sp1C;
        break;
    case 8:
        M2C_FIELD(arg0, s32 *, 0x1C) = 1;
        break;
    default:
        temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0);
        if (temp_a0_3 != NULL) {
            M2C_FIELD(temp_a0_3, M2C_UNK (**)(), 8)(temp_a0_3, arg0);
        }
        break;
    }
    return 0;
}
