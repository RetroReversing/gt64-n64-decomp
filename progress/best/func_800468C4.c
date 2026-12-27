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

void func_800468C4(void *arg0) {
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft1;
    f32 var_ft3;
    f32 var_ft3_2;
    f32 var_fv1;
    u32 temp_lo;
    u32 temp_lo_2;
    u32 temp_lo_3;
    u8 temp_t0;
    u8 temp_t2;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v1;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xF9);
    if (temp_v0 != 0) {
        if (((u32) M2C_FIELD(arg0, u32 *, 0) >= (u32) M2C_FIELD(arg0, u32 *, 0x104)) && ((s32) temp_v0 < 4)) {
            M2C_FIELD(arg0, u8 *, 0xF9) = 4U;
            M2C_FIELD(arg0, u8 *, 0xFB) = 1U;
            M2C_FIELD(arg0, u8 *, 0x108) = (u8) M2C_FIELD(arg0, u8 *, 0xFA);
        }
        temp_t2 = M2C_FIELD(arg0, u8 *, 0xFB) - 1;
        M2C_FIELD(arg0, u8 *, 0xFB) = (M2C_FIELD(arg0, u8 *, 0xFB)) - 1;
        if (!(temp_t2 & 0xFF)) {
            temp_v0_2 = M2C_FIELD(arg0, u8 *, 0xF9);
            temp_v1 = M2C_FIELD(arg0, u8 *, 0xF5);
            M2C_FIELD(arg0, u8 *, 0xFB) = temp_v1;
            switch (temp_v0_2) {                    /* irregular */
            case 1:
                temp_lo = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0) - M2C_FIELD(arg0, s32 *, 0x10)) >> 8) / temp_v1;
                if (temp_lo < (u8) M2C_FIELD(arg0, u8 *, 0xFC)) {
                    temp_v0_3 = M2C_FIELD(arg0, u8 *, 0xF6);
                    var_ft3 = (f32) temp_lo;

                    var_ft0 = (f32) temp_v0_3;

                    M2C_FIELD(arg0, u8 *, 0xFA) = (u8) (s32) (var_ft0 + ((f32) (M2C_FIELD(arg0, u8 *, 0xF7) - temp_v0_3) * M2C_FIELD(arg0, f32 *, 0x30) * var_ft3));
                    return;
                }
                M2C_FIELD(arg0, u8 *, 0xF9) = (u8) (temp_v0_2 + 1);
                M2C_FIELD(arg0, u8 *, 0xFA) = (u8) M2C_FIELD(arg0, u8 *, 0xF7);
                return;
            case 2:
                temp_lo_2 = (u32) (((u32) (M2C_FIELD(arg0, u32 *, 0) - M2C_FIELD(arg0, s32 *, 0x10)) >> 8) - M2C_FIELD(arg0, u8 *, 0xFC)) / temp_v1;
                if (temp_lo_2 < (u8) M2C_FIELD(arg0, u8 *, 0xFD)) {
                    temp_v0_4 = M2C_FIELD(arg0, u8 *, 0xF7);
                    var_ft0_2 = (f32) temp_lo_2;

                    var_ft3_2 = (f32) temp_v0_4;

                        var_ft3_2 += 4294967296.0f;
                    
                    M2C_FIELD(arg0, u8 *, 0xFA) = (u8) (s32) (var_ft3_2 + ((f32) (M2C_FIELD(arg0, u8 *, 0xF8) - temp_v0_4) * M2C_FIELD(arg0, f32 *, 0x34) * var_ft0_2));
                    return;
                }
                M2C_FIELD(arg0, u8 *, 0xF9) = (u8) (temp_v0_2 + 1);
                M2C_FIELD(arg0, u8 *, 0xFA) = (u8) M2C_FIELD(arg0, u8 *, 0xF8);
                return;
            case 3:
                temp_lo_3 = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0) - M2C_FIELD(arg0, u32 *, 0x104)) >> 8) / temp_v1;
                if (temp_lo_3 < (u8) M2C_FIELD(arg0, u8 *, 0xFE)) {
                    temp_t0 = M2C_FIELD(arg0, u8 *, 0x108);
                    var_fv1 = (f32) temp_t0;

                    var_ft1 = (f32) temp_lo_3;

                    M2C_FIELD(arg0, u8 *, 0xFA) = (u8) (s32) (var_fv1 - (var_fv1 * M2C_FIELD(arg0, f32 *, 0x38) * var_ft1));
                    return;
                }
                M2C_FIELD(arg0, u8 *, 0xF9) = (u8) (temp_v0_2 + 1);
                M2C_FIELD(arg0, u8 *, 0xFA) = 0U;
                break;
            }
        }
    }
 else {
    }
}
