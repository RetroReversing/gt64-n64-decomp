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

s32 __ll_div();
u64 __ll_mul();

void lldiv(void *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4, u32 arg5) {
    u32 sp2C;
    s32 sp28;
    u32 sp24;
    s32 sp20;
    s32 temp_ret;
    s32 temp_t8;
    s32 temp_v0;
    u32 temp_t3;
    u32 temp_t9;
    u32 temp_v1;
    u32 temp_v1_2;
    u64 temp_ret_2;

    sp28 = __ll_div(arg2, arg3, arg4, arg5);
    temp_v0 = sp28;
    temp_v1 = (u32) (u64) sp28;
    sp20 = temp_v0;
    sp24 = temp_v1;
    temp_ret_2 = __ll_mul(arg4, arg5, temp_v0, temp_v1);
    temp_v1_2 = (u32) temp_ret_2;
    temp_t8 = (arg2 - temp_ret_2) - (arg3 < temp_v1_2);
    temp_t9 = arg3 - temp_v1_2;
    sp2C = temp_t9;
    temp_ret = temp_t8;
    if (sp20 <= 0) {
        if (sp20 >= 0) {

        } else if ((temp_t8 >= 0) && ((temp_t3 = sp24 + 1, (temp_t8 > 0)) || (temp_t9 != 0))) {
            sp20 += temp_t3 == 0;
            sp24 = temp_t3;
            sp2C = temp_t9 - arg5;
            temp_ret = (temp_t8 - arg4) - (temp_t9 < arg5);
        }
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&sp20, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&sp20, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(&sp20, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(&sp20, s32 *, 0xC);
}
