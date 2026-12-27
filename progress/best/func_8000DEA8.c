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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8000DA40();
s32 func_8000DDBC();
extern char D_8008E650[];
extern void *D_800DB5D0;

void func_8000DEA8(u8 arg0) {
    s32 var_t8;
    u8 temp_v1;
    u8 temp_v1_2;
    s8 var_a1;
    void *temp_v0;

    temp_v0 = D_800DB5D0;
    temp_v1 = M2C_FIELD(temp_v0, u8 *, 0x118);

    if (temp_v1 & 0x80) {
        M2C_FIELD(temp_v0, s32 *, 0x78) = (s32) *(s32 *)(*(D_8008E650 + (M2C_FIELD(temp_v0, s16 *, 0x74) * 4)) + (M2C_FIELD(temp_v0, u16 *, 0x76) * 4));
        M2C_FIELD(D_800DB5D0, u8 *, 0x7F) = 0U;
        M2C_FIELD(D_800DB5D0, u8 *, 0x118) &= 0xFF3F;

func_8000DDBC(*(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x78), &D_800DB5D0, &D_800DB5D0);
    }
 else {
        var_t8 = temp_v1 & 0x40;
        if (var_a1 != 0) {
            M2C_FIELD(temp_v0, f64 *, 0x40) += (f64) M2C_FIELD(temp_v0, f32 *, 0x68);
            M2C_FIELD(D_800DB5D0, f64 *, 0x48) += (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x6C);
            arg0 = var_a1;
            func_8000DA40(var_a1, &D_800DB5D0);
            var_a1 = arg0;
            var_t8 = M2C_FIELD(D_800DB5D0, u8 *, 0x118) & 0x40;
        }
        if (var_t8 == 0) {
            M2C_FIELD(temp_v0, s16 *, 0x7C) -= 1;
            if (M2C_FIELD(D_800DB5D0, s16 *, 0x7C) <= 0) {
                temp_v1_2 = M2C_FIELD(D_800DB5D0, u8 *, 0x7E);
                if (temp_v1_2 & 0x80) {
                    M2C_FIELD(D_800DB5D0, u8 *, 0x118) |= 0x40;
                }
 else {
                    if (temp_v1_2 & 0x40) {
                        M2C_FIELD(D_800DB5D0, u8 *, 0x7F) = 0U;
                    }
 else {
*(signed char *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x7f) = (*(unsigned char *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x7f)) + 1;
                    }
                    func_8000DDBC((*(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x78)) + ((*(unsigned char *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x7f)) * 8), &D_800DB5D0, &D_800DB5D0);
                }
            }
        }
    }
}
