/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

extern s32 D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
M2C_UNK * func_80015504(void);
M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK, void *); /* extern */
s32 func_80014444();                                /* extern */
s32 func_80014524(M2C_UNK);                         /* extern */
M2C_UNK func_80014660(M2C_UNK);                     /* extern */
M2C_UNK func_800157A8(s32, u16);                    /* extern */
M2C_UNK func_800290CC(s32, void *);                 /* extern */
extern void *D_800DB5D0;
extern M2C_UNK D_801601F8;
extern M2C_UNK D_80162758;
extern M2C_UNK func_8001D7D0;
extern M2C_UNK func_800229D4;

void func_8001D544(void) {
    s32 sp24;
    s16 temp_t0;
    s16 temp_t0_2;
    s32 temp_t1;
    s32 temp_t1_2;
    s32 temp_t6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_t0;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_v0_3;

    temp_t6 = M2C_FIELD(D_800DB5D0, s32 *, 0xC);
    D_800DB5D4 = temp_t6;
    M2C_FIELD(D_800DB5D0, u16 *, 0x15A) = (u16) M2C_FIELD(temp_t6, u16 *, 0x16A);
    func_80014660(-1);
    D_800DB5D4 = M2C_FIELD(D_800DB5D0, s32 *, 0xC);
    temp_v0 = func_80014444();
    if (temp_v0 >= 0) {
        temp_t0 = temp_v0 + (M2C_FIELD(D_800DB5D0, s16 *, 0x150) * 3);
        temp_a3 = (temp_t0 * 4) + (s8 *)&D_801601F8;
        temp_t1 = M2C_FIELD(temp_a3, s32 *, 0x120);
        if (temp_t1 == 0) {
            M2C_FIELD(temp_a3, s32 *, 0x120) = (s32) ((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x134) / 10);
        }
 else {
            M2C_FIELD(temp_a3, s32 *, 0) = temp_t1;
            M2C_FIELD(temp_a3, s32 *, 0x120) = (s32) ((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x134) / 10);
            M2C_FIELD(D_800DB5D0, s16 *, 0x156) = temp_t0;
            func_800015C0(&func_800229D4, 0x1801, 1, temp_a3);
        }
    }
 else {
        temp_v0_2 = func_80014524(1);
        var_t0 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            if (temp_v0_2 >= 0) {
                sp24 = temp_v0_2;
                var_t0 = sp24;
                func_800290CC(temp_v0_2 + 1, (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 0xA8) - 0xA8 + (s8 *)&D_80162758);
            }
            temp_t0_2 = (var_t0 * 3) + 2;
            temp_a3_2 = (temp_t0_2 * 4) + (s8 *)&D_801601F8;
            temp_t1_2 = M2C_FIELD(temp_a3_2, s32 *, 0x120);
            if (temp_t1_2 == 0) {
                M2C_FIELD(temp_a3_2, s32 *, 0x120) = (s32) ((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x134) / 10);
            }
 else {
                M2C_FIELD(temp_a3_2, s32 *, 0) = temp_t1_2;
                M2C_FIELD(temp_a3_2, s32 *, 0x120) = (s32) ((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x134) / 10);
                M2C_FIELD(D_800DB5D0, s16 *, 0x156) = temp_t0_2;
                func_800015C0(&func_800229D4, 0x1801, 1, temp_a3_2);
            }
        }
    }
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x150) < D_8015FC34) {
        func_800157A8(M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1, M2C_FIELD(D_800DB5D4, u16 *, 0x16A));
    }
 else {
        temp_v0_3 = M2C_FIELD(D_800DB5D4, M2C_UNK **, 0xC);
        M2C_FIELD(temp_v0_3, u8 *, 0x121) = (u8) (M2C_FIELD(temp_v0_3, u8 *, 0x121) | M2C_FIELD(D_800DB5D0, u16 *, 0x22));
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8001D7D0;
    }
    if (M2C_FIELD(M2C_FIELD(D_800DB5D4, M2C_UNK **, 0xC), u8 *, 0x123) != 0) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8001D7D0;
    }
    M2C_FIELD(D_800DB5D4, s32 **, 0x108) = func_80015504();
}
