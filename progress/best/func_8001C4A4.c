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

extern s16 D_8008E7D0;
extern u8 *D_800DB5D0;
extern u16 D_800F1410;
M2C_UNK * func_80015504(void);
s32 func_80015548(void);
s16 func_8001DB58(void *, s16 *);                   /* extern */
M2C_UNK func_8001E7A4(void *, void *);              /* extern */
s32 func_80020674(s16 *);                           /* extern */
s32 func_800206B0(s16 *);                           /* extern */
M2C_UNK func_80025B38(s32, s16);                    /* extern */
M2C_UNK func_80034A7C(s16 *, void **);              /* extern */
extern u16 D_8008E826;
extern s16 D_8008E8F0;
extern f32 D_8008E910;
extern f32 D_8008E914;
extern f32 D_8008E918;
extern f32 D_8008E920;
extern f32 D_8008E920;
extern f32 D_8008E924;
extern s16 D_8008E944;
extern s16 D_8008E946;
extern void *D_800DB5D4;
extern void *D_801608E4;

void func_8001C4A4(void) {
    void *sp2C;
    s32 sp24;
    s16 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    void *var_a2;

    if (D_800F1410 & 0xD) {
        M2C_FIELD(D_800DB5D0, s8 *, 0x174) = 0;
    }
 else if (D_800F1410 & 2) {
        M2C_FIELD(D_800DB5D0, s8 *, 0x174) = 1;
    }
    temp_v0 = M2C_FIELD(D_800DB5D0, s16 *, 0x19A);
    if (temp_v0 > 0) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x19A) = (s16) (temp_v0 - 1);
        var_a2 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x19C);
    }
 else {
        var_a2 = D_801608E4;
        if (M2C_FIELD(D_800DB5D0, s16 *, 0x162) < 2) {
            var_a2 = D_800DB5D4;
        }
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x19C) = var_a2;
        M2C_FIELD(D_800DB5D0, s16 *, 0x19A) = 0xF;
    }
    if (M2C_FIELD(D_800DB5D0, u8 *, 0x174) != 0) {
        M2C_FIELD(D_800DB5D0, s16 **, 0x120) = &D_8008E8F0;
        M2C_FIELD(D_800DB5D0, s16 *, 0x15C) = (s16) M2C_FIELD(D_800DB5D0, s16 *, 0x15E);
        func_8001E7A4(var_a2, var_a2);
        M2C_FIELD(D_800DB5D4, s32 **, 0x108) = func_80015504();
        M2C_FIELD(D_800DB5D4, f32 *, 0x10C) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
        M2C_FIELD(D_800DB5D4, f32 *, 0x110) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x5C);
        M2C_FIELD(D_800DB5D0, s16 *, 0x15E) = (s16) M2C_FIELD(D_800DB5D0, s16 *, 0x15C);
        func_80034A7C(&D_8008E7D0, &D_800DB5D4);
        temp_v0_2 = func_800206B0(&D_8008E7D0);
        sp24 = temp_v0_2;
        func_80025B38(temp_v0_2, M2C_FIELD(D_800DB5D0, s16 *, 0x160));
        M2C_FIELD(D_800DB5D0, s16 *, 0x160) = (s16) sp24;
        D_8008E826 = M2C_FIELD(D_800DB5D4, u16 *, 0x16A);
        return;
    }
    M2C_FIELD(D_800DB5D0, s16 **, 0x120) = &D_8008E7D0;
    M2C_FIELD(D_800DB5D0, s16 *, 0x15C) = (s16) M2C_FIELD(D_800DB5D0, s16 *, 0x160);
    sp2C = var_a2;
    func_80015548();
    M2C_FIELD(D_800DB5D0, s16 *, 0x160) = (s16) M2C_FIELD(D_800DB5D0, s16 *, 0x15C);
    D_8008E946 = func_8001DB58(sp2C, &D_8008E8F0);


    D_8008E920 = M2C_FIELD(var_a2, f32 *, 0x50);



    temp_v0_3 = func_80020674(&D_8008E8F0);
    sp24 = temp_v0_3;
    func_80025B38(temp_v0_3, M2C_FIELD(D_800DB5D0, s16 *, 0x15E));
    M2C_FIELD(D_800DB5D0, s16 *, 0x15E) = (s16) sp24;
    D_8008E944 = (s16) sp24;
}
