/* its saved C fitted to the target by autopilot */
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

s32 guRandom(void *, u16);                          /* extern */
extern u8 D_80092B60[];
extern void *D_800DB5D0;

void func_80032E94(void *arg0) {
    u16 sp1A;
    f64 var_ft2;
    s16 temp_v0_2;
    u16 temp_a3;
    u16 temp_t0;
    u16 temp_t1;
    u16 temp_t2;
    u16 temp_t3;
    u16 temp_t4;
    u16 temp_t6;
    u16 temp_t6_2;
    u16 temp_t8;
    u16 temp_t9;
    void *temp_a1;
    void *temp_v0;

    temp_t0 = M2C_FIELD(arg0, u16 *, 0x3B2);
    temp_a1 = (M2C_FIELD(arg0, u16 *, 0x3B0) * 8) + D_80092B60;
    temp_v0 = M2C_FIELD(temp_a1, s32 *, 0) + (temp_t0 * 6);
    temp_t1 = M2C_FIELD(temp_v0, u16 *, 0);
    temp_a3 = M2C_FIELD(D_800DB5D0, u16 *, 0x16A);
    temp_t2 = M2C_FIELD(temp_v0, u16 *, 2);
    temp_t3 = M2C_FIELD(temp_v0, u16 *, 362);
    temp_t4 = M2C_FIELD(temp_a1, u16 *, 4);
    if (temp_t1 == temp_a3) {
        var_ft2 = (f64) temp_t2;

        if (var_ft2 <= M2C_FIELD(arg0, f64 *, 0x158)) {
            sp1A = temp_t3;
            if (((s32) temp_t3 >= (guRandom(temp_a1, temp_a3) % 100)) && !(M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0x20000)) {
                M2C_FIELD(D_800DB5D0, s32 *, 0x174) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x174) | 0x08000000);
            }
        }
    }
 else {
        temp_v0_2 = temp_a3 - M2C_FIELD(D_800DB5D0, s16 *, 0x16C);
        if (temp_v0_2 != 0) {
            temp_t6 = temp_t0 + 1;
            if (temp_v0_2 < -0x63) {
                M2C_FIELD(arg0, u16 *, 0x3B2) = temp_t6;
                if ((temp_t6 & 0xFFFF) >= (s32) temp_t4) {
                    goto block_21;
                }
            }
 else if (temp_v0_2 < 0) {
                temp_t8 = temp_t0 - 1;
                if ((s32) temp_a3 < (s32) temp_t1) {
                    M2C_FIELD(arg0, u16 *, 0x3B2) = temp_t8;
                    if ((temp_t8 & 0xFFFF) == 0xFFFF) {
                        M2C_FIELD(arg0, u16 *, 0x3B2) = (u16) (temp_t4 - 1);
                    }
                }
            }
 else {
                temp_t6_2 = temp_t0 - 1;
                if (temp_v0_2 >= 0x64) {
                    M2C_FIELD(arg0, u16 *, 0x3B2) = temp_t6_2;
                    if ((temp_t6_2 & 0xFFFF) == 0xFFFF) {
                        M2C_FIELD(arg0, u16 *, 0x3B2) = (u16) (temp_t4 - 1);
                    }
                }
 else if (temp_v0_2 > 0) {
                    temp_t9 = temp_t0 + 1;
                    if ((s32) temp_t1 < (s32) temp_a3) {
                        M2C_FIELD(arg0, u16 *, 0x3B2) = temp_t9;
                        if ((temp_t9 & 0xFFFF) >= (s32) temp_t4) {
block_21:
                            M2C_FIELD(arg0, u16 *, 0x3B2) = 0U;
                        }
                    }
                }
            }
        }
    }
}
