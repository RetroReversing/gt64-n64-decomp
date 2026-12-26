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

s32 osVirtualToPhysical();        /* extern */

void *_saveBuffer(void *arg0, u32 arg1, s32 arg2, s32 arg3, void *arg4) {
    u32 sp4C;
    void *sp44;
    void *sp3C;
    void *sp30;
    s32 sp2C;
    u32 sp28;
    s32 sp24;
    s32 temp_a2;
    s32 temp_t3;
    s32 temp_t6;
    u32 temp_a3;
    u32 temp_t1;
    u32 temp_v0;
    u32 var_a1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *var_s0;

    var_a1 = arg1;
    temp_v0 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_t6 = M2C_FIELD(arg0, s32 *, 0x1C) * 2;
    temp_t1 = temp_v0 + temp_t6;
    if (var_a1 < temp_v0) {
        var_a1 += temp_t6;
    }
    temp_a2 = arg3 * 2;
    temp_a3 = temp_a2 + var_a1;
    temp_s0 = (unsigned char *) arg4 + 8;
    if (temp_t1 < temp_a3) {
        M2C_FIELD(arg4, s32 *, 0) = 0x08000000;
        temp_t3 = ((s32) (temp_t1 - var_a1) >> 1) * 2;
        temp_s0_2 = (unsigned char *) arg4 + 8;
        M2C_FIELD(arg4, s32 *, 4) = (s32) ((arg2 << 0x10) | (temp_t3 & 0xFFFF));
        M2C_FIELD(arg4, s32 *, 8) = 0x06000000;
        sp44 = temp_s0_2;
        sp24 = temp_t3;
        sp4C = temp_t1;
        sp28 = temp_a3;
        sp2C = temp_a2;
        temp_s0_3 = (unsigned char *) temp_s0_2 + 8;
        M2C_FIELD(temp_s0_2, s32 *, 4) = osVirtualToPhysical(var_a1, var_a1, temp_a2, temp_a3);
        M2C_FIELD(temp_s0_2, s32 *, 8) = 0x08000000;
        temp_s0_4 = (unsigned char *) temp_s0_3 + 8;
        M2C_FIELD(temp_s0_3, s32 *, 4) = (s32) (((temp_t3 + arg2) << 0x10) | ((((s32) (temp_a3 - temp_t1) >> 1) * 2) & 0xFFFF));
        M2C_FIELD(temp_s0_3, s32 *, 8) = 0x06000000;
        sp3C = temp_s0_4;
        temp_s0_5 = (unsigned char *) temp_s0_4 + 8;
        M2C_FIELD(temp_s0_4, s32 *, 4) = osVirtualToPhysical(M2C_FIELD(arg0, u32 *, 0x14), (u32) temp_s0_4);
        M2C_FIELD(temp_s0_5, s32 *, 4) = (s32) (temp_a2 & 0xFFFF);
        M2C_FIELD(temp_s0_4, s32 *, 8) = 0x08000000;
        var_s0 = (unsigned char *) temp_s0_5 + 8;
    } else {
        M2C_FIELD(arg4, s32 *, 0) = 0x08000000;
        M2C_FIELD(arg4, s32 *, 4) = (s32) ((arg2 << 0x10) | (temp_a2 & 0xFFFF));
        M2C_FIELD(arg4, s32 *, 8) = 0x06000000;
        sp30 = temp_s0;
        var_s0 = (unsigned char *) temp_s0 + 8;
        M2C_FIELD(temp_s0, s32 *, 4) = osVirtualToPhysical(var_a1, var_a1, temp_a2, temp_a3);
    }
    return var_s0;
}
