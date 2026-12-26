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

void *alAuxBusPull(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, void *arg4) {
    s32 temp_v0;
    s32 var_s0;
    void **var_s1;
    void *temp_a0;
    void *var_s2;

    temp_v0 = arg2 * 2;
    M2C_FIELD(arg4, s32 *, 0) = 0x020006C0;
    M2C_FIELD(arg4, s32 *, 4) = temp_v0;
    M2C_FIELD(arg4, s32 *, 8) = 0x02000800;
    M2C_FIELD(arg4, s32 *, 0xC) = temp_v0;
    var_s0 = 0;
    var_s2 = (unsigned char *) arg4 + 0x10;
    if (M2C_FIELD(arg0, s32 *, 0x14) > 0) {
        var_s1 = M2C_FIELD(arg0, void ***, 0x1C);
        do {
            temp_a0 = *var_s1;
            var_s0 += 1;
            var_s1 += 4;
            var_s2 = M2C_FIELD(temp_a0, void *(**)(void *, M2C_UNK, s32, M2C_UNK, void *), 4)(temp_a0, arg1, arg2, arg3, var_s2);
        } while (var_s0 < M2C_FIELD(arg0, s32 *, 0x14));
    }
    return var_s2;
}
