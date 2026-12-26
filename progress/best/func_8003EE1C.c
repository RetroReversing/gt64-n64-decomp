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

extern s16 D_80094CE0[];
s32 func_8003E610(s32, s32, void *);                /* extern */
extern M2C_UNK D_800949B0;

void func_8003EE1C(void *arg0) {
    s16 *var_s1;
    s16 temp_v0;
    s16 temp_v0_3;
    s16 var_v1;
    s32 temp_v0_4;
    s32 var_s2;
    s32 var_s7;
    s32 var_t8;
    s32 var_v0;
    u32 temp_t7;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_s0;
    void *temp_s3;
    void *temp_v0_2;

    var_v1 = M2C_FIELD(arg0, s16 *, 0);
    var_s7 = 0;
    if (var_v1 > 0) {
        do {
            var_s2 = 0;
            temp_s3 = M2C_FIELD(arg0, s32 *, 8) + var_s7;
            temp_t7 = (u32) M2C_FIELD(temp_s3, u32 *, 0) >> 0x1F;
            if ((M2C_FIELD(temp_s3, f64 *, 0x30) == M2C_FIELD(temp_s3, f64 *, 0x20)) || (*(float *) ((char *) temp_s3 + 0x34)) == (*(float *) ((char *) temp_s3 + 0x24))) {
                var_t8 = temp_t7 * 8;
                if (M2C_FIELD(temp_s3, f64 *, 0x40) == M2C_FIELD(temp_s3, f64 *, 0x28)) {
                    var_v0 = var_v1 * 9;
                }
 else {
                    goto block_6;
                }
            }
 else {
                var_t8 = temp_t7 * 8;
block_6:
                var_s1 = ((((((var_t8 + temp_t7) * 4) - temp_t7) * 4) - temp_t7) * 2) + (s8 *)&D_800949B0;
loop_7:
                temp_v0 = *var_s1;
                temp_v1 = M2C_FIELD(temp_s3, u32 *, 0);
                if (temp_v0 >= 0) {
                    var_s0 = (u32) (temp_v0 + ((u32) (temp_v1 << 7) >> 0x15)) % (u32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s16 *, 0);
                }
 else {
                    var_s0 = temp_v0 + ((u32) (temp_v1 << 7) >> 0x15);
                    if ((s32) var_s0 < 0) {
                        var_s0 += M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s16 *, 0);
                    }
                }
                temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
                var_s2 += 2;
                if (func_8003E610(M2C_FIELD(temp_v0_2, s32 *, 4), M2C_FIELD(temp_v0_2, s32 *, 8) + (var_s0 << 5), temp_s3) != 1) {
                    temp_v0_3 = *var_s1;
                    if (temp_v0_3 > 0) {
                        M2C_FIELD(temp_s3, u32 *, 0) = (s8) ((u8) M2C_FIELD(temp_s3, u32 *, 0) & 0xFF7F);
                    }
 else if (temp_v0_3 < 0) {

                    }
*(signed char *) ((char *) temp_s3 + 0x0) = (*(unsigned char *) ((char *) temp_s3 + 0x0)) | 128;
                    temp_v1_2 = M2C_FIELD(temp_s3, u32 *, 0);
                    temp_v0_4 = var_s0 << 5;
                    M2C_FIELD(temp_s3, u32 *, 0) = (u32) (((u32) ((var_s0 ^ (temp_v1_2 >> 0xE)) << 0x15) >> 7) ^ temp_v1_2);
                    M2C_FIELD(temp_s3, u16 *, 2) = (u16) ((*(s32 *)(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 8) + temp_v0_4) & 0x3FF) | (M2C_FIELD(temp_s3, u16 *, 2) & 0xFC00));
                    M2C_FIELD(temp_s3, u16 *, 2) = (s8) (((M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 8) + temp_v0_4), u8 *, 2) * 4) & 0x3C) | ((u8) M2C_FIELD(temp_s3, u16 *, 1) & 0xFFC3));
                    M2C_FIELD(temp_s3, f32 *, 0xC) = (f32) M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 8) + temp_v0_4), f32 *, 0xC);
                    M2C_FIELD(temp_s3, f32 *, 0x10) = (f32) M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 8) + temp_v0_4), f32 *, 0x10);
                    M2C_FIELD(temp_s3, f32 *, 0x14) = (f32) M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 8) + temp_v0_4), f32 *, 0x14);
                    D_80094CE0[(u32) (M2C_FIELD(temp_s3, u32 *, 0) * 8) >> 0x1C] = (s16) ((u16) M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 8) + temp_v0_4), u16 *, 2) >> 0xC);
                }
 else {
                    var_s1 += 1;
                    if (var_s2 != 0x116) {
                        goto loop_7;
                    }
                }
                var_v1 = M2C_FIELD(arg0, s16 *, 0);
                var_v0 = var_v1 * 9;
            }
            var_s7 += 0x48;
        } while (var_s7 < (var_v0 * 8));
    }
}
