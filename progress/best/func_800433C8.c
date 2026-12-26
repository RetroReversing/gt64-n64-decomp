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

s32 func_80045AE4(s32, s32); /* matched callee */
M2C_UNK func_80045CB0(s32, u8);                     /* extern */
extern u8 D_80199FF0[];

void func_800433C8(s16 arg0, s32 arg1) {
    void *sp1C;
    s32 temp_v1_2;
    u8 temp_t3;
    u8 temp_t7;
    u8 temp_v1;
    u8 temp_v1_3;
    u8 *temp_a2;
    void *var_v0;

    temp_a2 = (arg0 * 0x1C) + D_80199FF0;
    if (((u32) M2C_FIELD(temp_a2, u32 *, 0x60) >> 0x1F) != 0) {
        var_v0 = temp_a2 + 0x60;
        if ((arg1 & 0xFF) == 1) {
            var_v0 = temp_a2 + 0x60;
            temp_v1 = M2C_FIELD(var_v0, u8 *, 0x18);
            temp_t3 = temp_v1 - 0x10;
            if (temp_v1 != 96) {
                temp_v1_2 = (temp_v1 - 0x10) & 0xFF;
                M2C_FIELD(var_v0, u8 *, 0x19) = (u8) (M2C_FIELD(var_v0, u8 *, 0x19) - 2);
                M2C_FIELD(var_v0, u8 *, 0x18) = temp_t3;
                if ((temp_v1_2 < 2) || (temp_v1_2 >= 0x80)) {
                    M2C_FIELD(var_v0, u8 *, 0x18) = 1U;
                    M2C_FIELD(var_v0, u8 *, 0x19) = 0U;
                }
                goto block_9;
            }
        }
 else {
            temp_v1_3 = M2C_FIELD(var_v0, u8 *, 0x18);
            temp_t7 = temp_v1_3 + 0x10;
            if (temp_v1_3 != 0x7F) {
                M2C_FIELD(var_v0, u8 *, 0x19) = (u8) (M2C_FIELD(var_v0, u8 *, 0x19) + 2);
                M2C_FIELD(var_v0, u8 *, 0x18) = temp_t7;
                if ((temp_t7 & 0xFF) >= 0x7F) {
                    M2C_FIELD(var_v0, u8 *, 0x19) = 0x10U;
                    M2C_FIELD(var_v0, u8 *, 0x18) = 0x7FU;
                }
block_9:
                sp1C = var_v0;
                func_80045AE4(M2C_FIELD(var_v0, s32 *, 0x10), M2C_FIELD(var_v0, u8 *, 0x2) + M2C_FIELD(var_v0, u8 *, 25));
                func_80045CB0(M2C_FIELD(var_v0, s32 *, 0x10), M2C_FIELD(var_v0, u8 *, 0x18));
            }
        }
    }
}
