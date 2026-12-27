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

extern char D_80199FF0[];

s32 func_80042B34(s16 arg0) {
    s32 temp_t3;
    s32 var_v0;
    u32 temp_a1;
    void *temp_a0;

    var_v0 = 0;
loop_1:
    temp_a0 = (void *)((u32)D_80199FF0 + ((u32)var_v0 * 4U));
    temp_a1 = M2C_FIELD(temp_a0, u32 *, 0x10);
    var_v0++;
    temp_t3 = var_v0 & 0xFFFF;
    if ((arg0 == ((u32) (temp_a1 << 0x15) >> 0x16)) && (M2C_FIELD(temp_a0, s32 *, 0x40) != 0)) {
        if ((temp_a1 >> 0x1F) != 0) {
            return 0;
        }
        return 2;
    }
    var_v0 = temp_t3;
    if (temp_t3 >= 8) {
        return 1;
    }
    goto loop_1;
}
