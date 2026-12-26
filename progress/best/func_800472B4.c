/* its saved C fitted to the target by autopilot */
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

extern s32 D_8019C698;
extern void *D_8019E9AC;

s32 func_800472B4(void *arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_a0;
    s32 var_v1;
    u8 *var_v0;

    var_v1 = 0;
    var_v0 = D_8019E9AC;
    if (D_8019C698 > 0) {
loop_1:
        if (M2C_FIELD(var_v0, s32 *, 0x58) == 0) {
            return var_v1;
        }
        var_v1 += 1;
        var_v0 += 0x120;
        if (var_v1 >= D_8019C698) {
            var_v1 = 0;
            var_v0 = D_8019E9AC;
            goto block_5;
        }
        goto loop_1;
    }
block_5:
    var_a0 = 0x7FFFFFFF;
    if (D_8019C698 > 0) {
        do {
            var_v1 += 1;
            if (M2C_FIELD(var_v0, u16 *, 0xBE) != 0) {
                temp_a1 = M2C_FIELD(var_v0, s32 *, 0x20);
                if (var_a0 >= temp_a1) {
                    var_a0 = temp_a1;
                }
            }
            var_v0 += 0x120;
        } while (var_v1 < D_8019C698);
        var_v1 = 0;
        var_v0 = D_8019E9AC;
    }
    if (D_8019C698 > 0) {
loop_13:
        if (((s32)M2C_FIELD(var_v0, u16 *, 0xBE) == (s32)0) && ((s32)arg0 != (s32)M2C_FIELD(var_v0, s32 *, 0x54))) {
            return var_v1;
        }
        var_v1 += 1;
        if (var_v1 >= D_8019C698) {
            var_v1 = 0;
            goto block_18;
        }
        goto loop_13;
    }
block_18:
    if (D_8019C698 > 0) {
loop_19:
        if (((s32)arg0 == (s32)M2C_FIELD(var_v0, s32 *, 0x54)) && (M2C_FIELD(var_v0, s32 *, 0x5C) == *(s32 *)(M2C_FIELD(arg0, s32 *, 4) + (arg1 * 4)))) {
            return var_v1;
        }
        var_v1 += 1;
        var_v0 += 0x120;
        if (var_v1 < D_8019C698) {
            goto block_23;
        }
        goto loop_19;
    }
block_23:
    return arg1 % (s32) D_8019C698;
}
