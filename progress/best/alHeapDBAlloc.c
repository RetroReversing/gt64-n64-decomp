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

s32 alHeapDBAlloc(s32 arg0, M2C_UNK arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 temp_a0;
    s32 temp_t7;
    s32 var_v1;

    temp_a0 = M2C_FIELD(arg2, s32 *, 4);
    var_v1 = 0;
    temp_t7 = ((arg3 * arg4) + 0xF) & ~0xF;
    if ((u32) (M2C_FIELD(arg2, s32 *, 0) + M2C_FIELD(arg2, s32 *, 8)) >= (u32) (temp_a0 + temp_t7)) {
        var_v1 = temp_a0;
        M2C_FIELD(arg2, s32 *, 4) = (s32) (temp_a0 + temp_t7);
    }
    return var_v1;
}
