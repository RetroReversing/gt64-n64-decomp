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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80043BFC(M2C_UNK, s16);                /* extern */
extern M2C_UNK D_80095A74;
extern M2C_UNK D_800F1396;
extern M2C_UNK D_8019A2E0;

void func_80043EBC(s16 arg0) {
    s16 temp_a1;
    s32 temp_t0;
    s32 temp_t9;
    u16 temp_t4;
    u32 var_v1;
    u8 temp_v1;
    void *temp_v0;

    if (arg0 < 4) {
        temp_a1 = *(&D_800F1396 + (arg0 * 2));
        temp_v0 = (temp_a1 * 0x18) + &D_8019A2E0;
        if ((((u32) M2C_FIELD(temp_v0, u32 *, 0) >> 0x1C) != 0) && (M2C_FIELD(temp_v0, u8 *, 1) != 0)) {
            temp_t4 = M2C_FIELD(temp_v0, u16 *, 4) - 1;
            M2C_FIELD(temp_v0, u16 *, 4) = temp_t4;
            if (!(temp_t4 & 0xFFFF)) {
                var_v1 = (u32) M2C_FIELD(temp_v0, u32 *, 0x14) >> 1;
                M2C_FIELD(temp_v0, u32 *, 0x14) = var_v1;
                M2C_FIELD(temp_v0, u16 *, 4) = (u16) M2C_FIELD(temp_v0, u16 *, 0xA);
                if ((var_v1 == 0) && (temp_t9 = M2C_FIELD(temp_v0, u16 *, 8) & 0x7F, (temp_t9 != 0))) {
                    temp_t0 = (temp_t9 - 1) & 0x7F;
                    M2C_FIELD(temp_v0, u8 *, 9) = (u8) ((temp_t0 & 0x7F) | (M2C_FIELD(temp_v0, u8 *, 9) & 0xFF80));
                    if (temp_t0 == 0) {
                        temp_v1 = M2C_FIELD(temp_v0, u8 *, 2);
                        if (temp_v1 == 0) {
                            M2C_FIELD(temp_v0, u8 *, 1) = 0U;
                            func_80043BFC(0, temp_a1);
                        }
 else {
                            M2C_FIELD(temp_v0, u16 *, 4) = (s32) M2C_FIELD(temp_v0, s32 *, 0xC);
                            M2C_FIELD(temp_v0, u8 *, 1) = temp_v1;

                            M2C_FIELD(temp_v0, u8 *, 1) = 0U;
                            M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) *(&D_80095A74 + ((temp_v1 & 0xFF) * 8));
*(s8 *) ((u8 *) temp_v0 + 0x2) = 0;
                            goto block_10;
                        }
                    }
 else {
block_10:
                        var_v1 = 0x80000000;
                        M2C_FIELD(temp_v0, u32 *, 0x14) = 0x80000000U;
                        goto block_11;
                    }
                }
 else {
block_11:
                    if (M2C_FIELD(temp_v0, s32 *, 0x10) & var_v1) {
                        func_80043BFC(1, temp_a1);
                    }
 else {
                        func_80043BFC(0, temp_a1);
                    }
                }
            }
        }
    }
}
