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

s32 func_80001A24();  /* extern */
M2C_UNK func_80009000(M2C_UNK, s32);                /* extern */
extern M2C_UNK D_80066604;
extern M2C_UNK D_80066624;
extern M2C_UNK D_8006669C;
extern u8 D_800E8839;
extern u16 D_800E8858;
extern M2C_UNK D_80110050;
extern M2C_UNK D_80110090;
extern M2C_UNK D_8339D0;
extern M2C_UNK D_847AB0;
extern M2C_UNK D_855BF0;
extern M2C_UNK D_857470;
extern M2C_UNK D_85DAE0;
extern M2C_UNK D_85ED20;
extern M2C_UNK D_864090;
extern M2C_UNK D_865430;

extern char D_00847AB0[];
extern char D_008339D0[];
extern char D_00855BF0[];
extern char D_00857470[];
extern char D_0085ED20[];
extern char D_0085DAE0[];
extern char D_00865430[];
extern char D_00864090[];
s32 func_80001C10(s32 arg0, s32 arg1) {
    M2C_UNK *temp_a3;
    M2C_UNK *temp_v1;
    s32 temp_s3;
    s32 temp_t5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 var_s5;
    s32 var_s5_2;
    s32 var_s6;
    s32 var_v1;
    u16 *var_s1;
    u16 *var_s1_2;
    u16 *var_s1_3;
    u16 *var_s1_4;
    u16 temp_s0;
    void *temp_v0_4;
    void *temp_v1_2;

    func_80009000(1, arg0);
    var_s6 = func_80001A24(&D_8339D0, arg0, (char *) (&D_00847AB0) - (char *) (&D_008339D0));
    if (D_800E8839 != 0x31) {
        var_s5 = 0;
        if (arg1 > 0) {
            var_s1 = &D_800E8858;
            while (1) {
            var_s5 += 1;
            if (*(&D_80066604 + (*var_s1 * 2)) == 1) {
                var_s5 = 0;
if ((*(unsigned short *) ((char *) ((char *) (&D_80066604) + ((*(unsigned short *) ((char *) var_s1 + 0x0)) * 2)) + 0x0)) == 1) {
                func_80009000(2, var_s6);
                temp_v0 = func_80001A24(&D_847AB0, var_s6, (char *) (&D_00855BF0) - (char *) (&D_00847AB0));
                func_80009000(6, temp_v0);
                var_s6 = func_80001A24(&D_855BF0, temp_v0, (char *) (&D_00857470) - (char *) (&D_00855BF0));
}
            }
 else {
                var_s1 += 1;
                if (var_s5 == arg1) {
                    var_s5 = 0;
                }
 else {
                    continue;
                }
            }
            break;
            }
        }
        if (arg1 > 0) {
            var_s1_2 = &D_800E8858;
            while (1) {
            var_s5 += 1;
            if (*(&D_80066604 + (*var_s1_2 * 2)) == 2) {
                var_s5 = 0;
if ((*(unsigned short *) ((char *) ((char *) (&D_80066604) + ((*(unsigned short *) ((char *) var_s1_2 + 0x0)) * 2)) + 0x0)) == 2) {
                func_80009000(3, var_s6);
                temp_v0_2 = func_80001A24(&D_857470, var_s6, &D_85DAE0 - (s32) &D_857470);
                func_80009000(7, temp_v0_2);
                var_s6 = func_80001A24(&D_85DAE0, temp_v0_2, (char *) (&D_0085ED20) - (char *) (&D_0085DAE0));
}
            }
 else {
                var_s1_2 += 1;
                if (var_s5 == arg1) {
                    var_s5 = 0;
                }
 else {
                    continue;
                }
            }
            break;
            }
        }
        if (arg1 > 0) {
            var_s1_3 = &D_800E8858;
            while (1) {
            var_s5 += 1;
            if (*(&D_80066604 + (*var_s1_3 * 2)) == 3) {
                func_80009000(4, var_s6);
                temp_v0_3 = func_80001A24(&D_85ED20, var_s6, &D_864090 - (s32) &D_85ED20);
                func_80009000(8, temp_v0_3);
                var_s6 = func_80001A24(&D_864090, temp_v0_3, (char *) (&D_00865430) - (char *) (&D_00864090));
            }
 else {
                var_s1_3 += 1;
                if (var_s5 != arg1) {
                    continue;
                }
            }
            break;
            }
        }
    }
    var_v1 = 0;
    var_s5_2 = 0;
    if (arg1 > 0) {
        var_s1_4 = &D_800E8858;
        do {
            temp_s0 = *var_s1_4;
            if ((temp_s0 != 0) && !((var_v1 >> temp_s0) & 1)) {
                temp_s3 = temp_s0 * 4;
                temp_t5 = temp_s0 * 8;
*(int *) ((char *) ((temp_s0 * 4) + (char *) (&D_80110050)) + 0x0) = var_s6;
                temp_v0_4 = temp_t5 + &D_80066624;
                temp_v1 = M2C_FIELD(temp_v0_4, M2C_UNK **, 0);
                temp_v0_5 = func_80001A24(temp_v1, var_s6, (s32)M2C_FIELD(temp_v0_4, s32 *, 4) - (s32)temp_v1);
*(int *) ((char *) ((temp_s0 * 4) + (char *) (&D_80110090)) + 0x0) = temp_v0_5;
                temp_v1_2 = temp_t5 + &D_8006669C;
                temp_a3 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0);
                var_s6 = func_80001A24(temp_a3, temp_v0_5, (s32)M2C_FIELD(temp_v1_2, s32 *, 4) - (s32)temp_a3, temp_a3);
                var_v1 = (var_v1 | (1 << temp_s0)) & 0xFFFF;
            }
            var_s5_2 += 1;
            var_s1_4 += 1;
        } while (var_s5_2 != arg1);
    }
    return var_s6;
}
