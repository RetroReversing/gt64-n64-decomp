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

extern s32 **D_800DB5D0;
extern void **D_800E87DC;
extern u16 D_800E87E0;
M2C_UNK sprintf(void *, M2C_UNK *, M2C_UNK *, void *); /* extern */
extern M2C_UNK D_800DB5D8;
extern void *D_800E85D8;
extern M2C_UNK D_800E87D4;
extern void **D_800E87D8;

void *func_800015C0(s32 arg0, u32 arg1, s32 arg2) {
    void *sp1C;
    M2C_UNK *var_a2;
    M2C_UNK *var_v0;
    s16 *var_v1;
    s32 *var_v1_2;
    s32 temp_at;
    s32 temp_at_2;
    u32 temp_t5;
    u32 temp_t6;
    u32 var_v0_2;
    u32 var_v0_3;
    void **temp_t7;
    u8 *temp_a3;

    if (D_800E87DC == D_800E87D8) {
        return NULL;
    }
    temp_t7 = D_800E87D8 + (1);
    temp_a3 = *D_800E87D8;
    D_800E87D8 = temp_t7;
    if ((u32) &D_800E87D4 < (u32) temp_t7) {
        D_800E87D8 = &D_800E85D8;
    }
    var_a2 = &D_800DB5D8;
    M2C_FIELD(temp_a3, u32 *, 0x10) = arg1;
    M2C_FIELD(temp_a3, s32 *, 0) = arg0;
    var_v0 = M2C_FIELD(&D_800DB5D8, M2C_UNK **, 4);
    if (var_v0 != (M2C_UNK *)0xFFFF) {
loop_5:
        if (arg1 >= (u32) M2C_FIELD(var_v0, u32 *, 0x10)) {
            var_a2 = var_v0;
            var_v0 = M2C_FIELD(var_v0, M2C_UNK **, 4);
            if (var_v0 != (M2C_UNK *)0xFFFF) {
                goto loop_5;
            }
        }
    }
    M2C_FIELD(temp_a3, M2C_UNK **, 8) = var_a2;
    M2C_FIELD(temp_a3, M2C_UNK **, 4) = var_v0;
    M2C_FIELD(var_a2, M2C_UNK **, 4) = temp_a3;
    M2C_FIELD(var_v0, M2C_UNK **, 8) = temp_a3;
    M2C_FIELD(temp_a3, s32 *, 0x14) = 0;
    M2C_FIELD(temp_a3, s32 *, 0x18) = 0;
    M2C_FIELD(temp_a3, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_a3, s16 *, 0x20) = 0;
    M2C_FIELD(temp_a3, s8 *, 0x118) = 0;
    M2C_FIELD(temp_a3, s8 *, 0x119) = 0;
    sp1C = temp_a3;
    sprintf(temp_a3 + 0x26, "----", var_a2, temp_a3);
    var_v0_2 = 0;
    if (arg2 != 0) {
        M2C_FIELD(temp_a3, s32 ***, 0xC) = (s32 **) D_800DB5D0;
    } else {
        M2C_FIELD(temp_a3, s32 ***, 0xC) = NULL;
    }
    var_v1 = temp_a3 + 0x80;
    do {
        temp_t5 = (var_v0_2 + 1) & 0xFFFF;
        temp_at = temp_t5 < 0x4CU;
        var_v0_2 = temp_t5;
        *var_v1 = 0;
        var_v1 += 1;
    } while (temp_at != 0);
    var_v1_2 = temp_a3 + 0x120;
    var_v0_3 = 0;
    do {
        temp_t6 = (var_v0_3 + 1) & 0xFFFF;
        temp_at_2 = temp_t6 < 0x20U;
        var_v0_3 = temp_t6;
        *var_v1_2 = 0;
        var_v1_2 += 1;
    } while (temp_at_2 != 0);
    D_800E87E0 += 1;
    return temp_a3;
}
