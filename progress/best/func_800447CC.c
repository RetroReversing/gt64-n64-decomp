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

M2C_UNK func_80043BFC(M2C_UNK, s16);                /* extern */
extern M2C_UNK D_800F1398;
extern M2C_UNK D_8019A2E0;

void func_800447CC(s16 arg0) {
    s16 temp_a1;
    void *temp_v0;

    temp_a1 = *(&D_800F1398 + (arg0 * 2));
    temp_v0 = (temp_a1 * 0x18) + &D_8019A2E0;
    M2C_FIELD(temp_v0, s8 *, 1) = 0;
    M2C_FIELD(temp_v0, s8 *, 2) = 0;
    func_80043BFC(0, temp_a1);
}
