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

typedef union { struct { u32 hi; u32 lo; } word; f64 d; } du;
typedef union { u32 i; f32 f; } fu;
extern s32 D_800DB5D4;
extern s16 D_8015FC30;
extern u8 D_801626F2;
M2C_UNK * func_80015504(void);
s32 func_80015548(void);
f32 func_8004FD40(f32 x);
f32 func_8004FF00(f32 arg0);
void *func_8000B8F0(void *);                        /* extern */
s32 func_800206B0(void *);                          /* extern */
M2C_UNK func_80025B38(s32, s16);                    /* extern */
extern f64 D_800AAC90;
extern f64 D_800AACB0;
extern f64 D_800AACC0;
extern f64 D_800AACA8;
extern f64 D_800AACB0;
extern f64 D_800AAC90;
extern f64 D_800AACA0;
extern f64 D_800AACC8;
extern f64 D_800AACD0;
extern M2C_UNK D_800AACD8;
extern f64 D_800AACE0;
extern f32 D_800AACEC;
extern f64 D_800AACF0;
extern void *D_800DB5D0;

void func_80016C6C(void) {
    f32 sp2C;
    void *sp28;
    s32 sp20;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fv0;
    f64 temp_fv0_3;
    s16 temp_a0;
    s16 temp_v1;
    s16 temp_v1_2;
    s32 temp_v0_2;
    void *temp_a2;
    void *temp_v0;

    if (M2C_FIELD(D_800DB5D0, s16 *, 0x170) >= 0) {
        D_800DB5D4 = M2C_FIELD(D_800DB5D0, s32 *, 0xC);
        temp_a2 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x120);
        M2C_FIELD(D_800DB5D0, s16 *, 0x16E) = (s16) (M2C_FIELD(D_800DB5D0, s16 *, 0x16E) - 0x14D);
        temp_v0 = D_800DB5D0;
        temp_a0 = M2C_FIELD(temp_v0, s16 *, 0x170);
        if (temp_a0 != 4294966963) {
            if (temp_a0 != 2) {
                if (temp_a0 != 3) {
                    var_fv0 = M2C_FIELD(temp_v0, f32 *, 0x164);
                }
 else {
                    sp28 = temp_a2;
                    M2C_FIELD(D_800DB5D0, f32 *, 0x164) = (f32) ((f64) M2C_FIELD(D_800DB5D0, f32 *, 0x164) - ((f64) func_8004FD40((f32) ((((f64) M2C_FIELD(temp_v0, f32 *, 0x164) * 0.25) / D_800AACB0) * D_800AAC90)) * 4.0));
                    temp_v1 = M2C_FIELD(D_800DB5D0, s16 *, 0x16C);
                    if (temp_v1 > 0) {
                        M2C_FIELD(D_800DB5D0, s16 *, 0x16C) = (s16) (s32) ((f64) temp_v1 - 2.0);
                    }
 else {
                        M2C_FIELD(D_800DB5D0, s16 *, 0x16C) = 0;
                    }
                    temp_fv0 = M2C_FIELD(D_800DB5D0, f32 *, 0x168);
                    if (temp_fv0 > 0.0f) {
                        M2C_FIELD(D_800DB5D0, f32 *, 0x168) = (f32) ((f64) temp_fv0 - D_800AACA0);
                    }
 else {
                        M2C_FIELD(D_800DB5D0, f32 *, 0x168) = 0.0f;
                    }
                    var_fv0 = M2C_FIELD(D_800DB5D0, f32 *, 0x164);
                    if ((f64) var_fv0 < D_800AACC8) {
                        M2C_FIELD(D_800DB5D0, f32 *, 0x164) = 0.0f;
                        D_8015FC30 &= 0xDFFF;
                        M2C_FIELD(D_800DB5D0, s16 *, 0x170) = -1;
                        D_801626F2 &= 0xFFFE;
                        var_fv0 = M2C_FIELD(D_800DB5D0, f32 *, 0x164);
                    }
                }
            }
 else {
                sp28 = temp_a2;
                M2C_FIELD(D_800DB5D0, f32 *, 0x164) = (f32) ((f64) M2C_FIELD(D_800DB5D0, f32 *, 0x164) - ((f64) func_8004FD40((f32) ((((f64) M2C_FIELD(temp_v0, f32 *, 0x164) * 0.5) / D_800AAC90) * D_800AACB0)) * 8.0));
                temp_v1_2 = M2C_FIELD(D_800DB5D0, s16 *, 0x16C);
                if (temp_v1_2 > 0) {
                    M2C_FIELD(D_800DB5D0, s16 *, 0x16C) = (s16) (s32) ((f64) temp_v1_2 - 2.0);
                }
 else {
                    M2C_FIELD(D_800DB5D0, s16 *, 0x16C) = 0;
                }
                temp_fv0_2 = M2C_FIELD(D_800DB5D0, f32 *, 0x168);
                if (temp_fv0_2 > 0.0f) {
                    M2C_FIELD(D_800DB5D0, f32 *, 0x168) = (f32) ((f64) temp_fv0_2 - D_800AACC0);
                }
 else {
                    M2C_FIELD(D_800DB5D0, f32 *, 0x168) = 0.0f;
                }
                var_fv0 = M2C_FIELD(D_800DB5D0, f32 *, 0x164);
                if ((f64) var_fv0 < D_800AACA8) {
                    M2C_FIELD(D_800DB5D0, f32 *, 0x164) = 0.0f;
                    D_8015FC30 &= 0xDFFF;
                    M2C_FIELD(D_800DB5D0, s16 *, 0x170) = -1;
                    D_801626F2 &= 0xFFFE;
                    var_fv0 = M2C_FIELD(D_800DB5D0, f32 *, 0x164);
                }
            }
        }
 else {
            if (M2C_FIELD(temp_v0, s16 *, 0x16E) > 0) {

                M2C_FIELD(D_800DB5D0, f32 *, 0x168) = (f32) ((f64) M2C_FIELD(D_800DB5D0, f32 *, 0x168) - M2C_BITWISE(f64, (*(f32 *) &D_800AACD0)));
            }
 else {

            }
            var_fv0 = M2C_FIELD(D_800DB5D0, f32 *, 0x164);
        }
        var_fa0 = var_fv0;

        var_fa0_2 = var_fa0 + M2C_FIELD(D_800DB5D4, f32 *, 0x64);
        temp_fv0_3 = (f64) var_fa0_2;
        if (M2C_BITWISE(f64, M2C_FIELD(&D_800AACD8, f32 *, 4)) <= temp_fv0_3) {
            var_fa0_2 = (f32) (temp_fv0_3 - M2C_BITWISE(f64, M2C_FIELD(&D_800AACD8, f32 *, 4)));
        }
        sp28 = temp_a2;
        temp_fa0 = (f32) ((f64) (var_fa0_2 / 180.0f) * D_800AACE0);
        sp2C = temp_fa0;
        M2C_FIELD(temp_a2, f32 *, 0xC) = M2C_BITWISE(f32, (M2C_BITWISE(f64, M2C_FIELD(D_800DB5D4, f32 *, 0x44)) - (f64) ((f32) (M2C_FIELD(D_800DB5D0, s16 *, 0x16C) + 0x145) * func_8004FD40(temp_fa0))));
        M2C_FIELD(temp_a2, f32 *, 8) = (f32) 0.0;
        M2C_FIELD(sp28, f64 *, 0x1C) = (f64) (M2C_FIELD(D_800DB5D4, f64 *, 0x50) - (f64) ((f32) (M2C_FIELD(D_800DB5D0, s16 *, 0x16C) + 0x145) * func_8004FF00(temp_fa0)));
        M2C_FIELD(sp28, f64 *, 0x14) = (f64) ((f64) M2C_FIELD(D_800DB5D0, f32 *, 0x168) + M2C_BITWISE(f64, D_800AACEC));


        M2C_FIELD(sp28, f32 *, 0x28) = M2C_BITWISE(f32, (f64) (M2C_FIELD(D_800DB5D0, f32 *, 0x44) + 106.0f));

        temp_v0_2 = func_800206B0(sp28);
        sp20 = temp_v0_2;
        func_80025B38(temp_v0_2, M2C_FIELD(D_800DB5D0, s16 *, 0x15C));
        M2C_FIELD(D_800DB5D0, s16 *, 0x15C) = (s16) sp20;
        M2C_FIELD(sp28, u16 *, 0x56) = (u16) M2C_FIELD(D_800DB5D4, u16 *, 0x16A);
        M2C_FIELD(D_800DB5D0, f32 *, 0x64) = (f32) ((f64) M2C_FIELD(func_8000B8F0(sp28), f32 *, 0xF0) + D_800AACF0);
        M2C_FIELD(D_800DB5D4, s32 **, 0x108) = func_80015504();
        return;
    }
    func_80015548();
}
