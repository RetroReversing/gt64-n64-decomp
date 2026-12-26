/* Partial candidate from function #111669150839 in project #26; rechecked locally. */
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

s32 __osIdCheckSum(s32 arg0, u16 *arg1, u16 *arg2) {
    u16 sp6;
    u32 sp0;
    u16 temp_t9;
    u32 temp_t7;

    sp6 = 0;
    *arg2 = 0;
    *arg1 = *arg2;
    sp0 = 0;
    do {
        temp_t9 = *(u16 *)(arg0 + sp0);
        sp6 = temp_t9;
        *arg1 += temp_t9;
        *arg2 += ~sp6;
        temp_t7 = sp0 + 2;
        sp0 = temp_t7;
    } while (temp_t7 < 0x1CU);
    return 0;
}
