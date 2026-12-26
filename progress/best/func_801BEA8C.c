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

M2C_UNK func_8000BFFC();                            /* extern */
M2C_UNK func_8000CF80(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);                     /* extern */

extern int D_800DB5D4;
void func_801BEA8C(void) {
    s32 sp28;
    f32 var_f1;
    s16 temp_t0;
    s32 temp_t6;
    s32 var_a0;
    u16 temp_v0_2;
    u8 *temp_s0;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_t7;
    u8 *temp_a1;
    void *temp_t1;
    u8 *temp_v0;

    temp_v0 = *(void **)0x800DB5D0;
    temp_t6 = M2C_FIELD(temp_v0, s32 *, 0xC);
    *(s32 *)0x800DB5D4 = temp_t6;
    temp_a1 = temp_t6 + 0x120;
    temp_t0 = M2C_FIELD(temp_a1, s16 *, 4);
    var_a0 = 0;
    temp_s0 = temp_v0 + 0x120;
    if (temp_t0 >= 0) {
D_800DB5D4 = temp_t6;
        var_v1 = temp_s0;
        var_v0 = temp_a1 + 8;
loop_2:
        temp_t7 = *var_v0;
        var_v0 += 1;
        *var_v1 = temp_t7;
        if (!(temp_t7 & 0xFF)) {
            temp_v0_2 = *(u16 *)0x80093790;
            switch (temp_v0_2) {                    /* irregular */
            default:
                var_a0 += 1;
                break;
            case 0:
                *var_v1 = 0x67;
                var_a0 += 1;
                break;
            case 1:
                *var_v1 = 0x68;
                var_a0 += 1;
                break;
            case 2:
                *var_v1 = 0x69;
                var_a0 += 1;
                break;
            }
        }
 else {
            var_a0 += 1;
            var_v1 += 1;
            if (temp_t0 >= var_a0) {
                goto loop_2;
            }
        }
    }
    *(temp_s0 + var_a0) = 0;
    if ((temp_t0 >= 4) && (*(s32 *)0x800F1318 & 4)) {
        sp28 = (s32) temp_t0;
        func_8000CF80(temp_s0, 0xD8, 0x3E, 216, 8);
        var_f1 = 0.0;
    }
 else {
        sp28 = (s32) temp_t0;
        func_8000CF80(temp_s0, 0xD8, 0x3E, 6, 5);
        var_f1 = 0.0;
    }
    if (temp_t0 < 4) {
        temp_t1 = *(s32 *)0x800DB5D0;
*(float *) ((char *) temp_v0 + 0x40) = var_f1;
        M2C_FIELD(temp_t1, f32 *, 0x44) = M2C_BITWISE(f32, (f64) ((temp_t0 * 0x10) + 0xD0));
        func_8000DEA8(1);
        func_8000BFFC();
    }
}
