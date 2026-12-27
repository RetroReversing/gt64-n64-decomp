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

s32 func_80015548(void); /* matched callee */
void func_80015940(void); /* matched callee */
void func_800191EC(s32, s32); /* matched callee */
s32 func_800422F8(s16); /* matched callee */
void func_800430C4(void); /* matched callee */
M2C_UNK func_800015C0(); /* extern */
M2C_UNK func_8000CD84(void *, s16, s32, M2C_UNK, s32); /* extern */
s32 func_80014444();                                /* extern */
s32 func_80014524(M2C_UNK);                         /* extern */
M2C_UNK func_80014660(s16);                         /* extern */
M2C_UNK func_80014D78(s16);                         /* extern */
M2C_UNK func_80014EA8(s32);                         /* extern */
M2C_UNK func_8001519C();                            /* extern */
M2C_UNK func_800421E4(M2C_UNK);                     /* extern */
M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_80042A88();                            /* extern */
M2C_UNK func_800434D8(s16, void *, s16, s16);       /* extern */
M2C_UNK func_80044734(M2C_UNK, s16);                /* extern */
extern u16 D_80093790;
extern M2C_UNK D_80093850;
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern u16 D_8015FD72;
extern M2C_UNK D_80160438;
extern u32 D_80160440;
extern M2C_UNK func_80016114;
extern M2C_UNK func_80019990;
extern M2C_UNK func_800227E4;

void func_800194EC(void) {
    s32 sp3C;
    s32 sp2C;
    s16 temp_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_a1;
    void *temp_v0_3;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    temp_v0 = func_80014444();
    if (temp_v0 >= 0) {
*(int *) ((char *) ((temp_v0 * 4) + (char *) (&D_80160438)) + 0x0) = (s32) M2C_FIELD(D_800DB5D0, s32 *, 0x130) / 10;
        func_800191EC(temp_v0 + (M2C_FIELD(D_800DB5D0, s16 *, 0x150) * 3), (s32) M2C_FIELD(D_800DB5D0, s32 *, 0x134) / 10);
    }
 else {
        temp_v0_2 = func_80014524(1);
        if (temp_v0_2 >= 0) {
            sp3C = temp_v0_2;
            func_800191EC((temp_v0_2 * 3) + 2, (s32) M2C_FIELD(D_800DB5D0, s32 *, 0x134) / 10);
            if (D_8015FD72 != 0) {
                sp3C = temp_v0_2;
                func_800015C0(&func_800227E4, 0x1801, 1, temp_v0_2);
            }
            D_80160440 = (u32) *(s32 *)(M2C_FIELD(D_800DB5D0, s32 *, 0x148) + (temp_v0_2 * 4)) / 10U;
            func_80014EA8(temp_v0_2);
        }
    }
    if ((D_8015FC34 >= 0) && (M2C_FIELD(D_800DB5D0, s16 *, 0x150) >= D_8015FC34)) {
        func_8001519C();
        temp_a1 = M2C_FIELD(D_800DB5D4, M2C_UNK **, 0xC);
        M2C_FIELD(temp_a1, u8 *, 0x121) = (u8) (M2C_FIELD(temp_a1, u8 *, 0x121) | M2C_FIELD(D_800DB5D0, u16 *, 0x22));
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0xEA60;
        M2C_FIELD(D_800DB5D0, f32 *, 0x164) = 180.0f;
        M2C_FIELD(D_800DB5D0, s16 *, 0x16C) = 0x40;
        M2C_FIELD(D_800DB5D0, f32 *, 0x168) = 64.0f;
        temp_a2 = M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1;
        sp2C = (s32) temp_a2;
        func_800434D8(temp_a2, temp_a1, temp_a2, temp_a2);
        func_80044734(1, (s16) sp2C);
        func_80015940();
        func_80042A88();
        func_800430C4();
        func_80042480(4, 0xB, 0x80);
        func_800421E4(8);
        func_800422F8(1);
        func_800015C0(&func_80016114, 0x1F01, 1);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80019990;
    }
 else {
        func_80014660(M2C_FIELD(D_800DB5D0, s16 *, 0x150));
        temp_v0_3 = (D_80093790 * 8) + &D_80093850;
        func_8000CD84(M2C_FIELD(temp_v0_3, M2C_UNK **, 0xA38), M2C_FIELD(temp_v0_3, s16 *, 0xA3C), (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 32.0f), 0, 0);
        switch (D_80093790) {                       /* irregular */
        case 0:
            func_8000CD84(D_800DB5D0 + 0x138, 0x40, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 24.0f), 7, 3);
            break;
        case 1:
            func_8000CD84(D_800DB5D0 + 0x138, 0x45, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 24.0f), 7, 3);
            break;
        case 2:
            func_8000CD84(D_800DB5D0 + 0x138, 0x4A, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 24.0f), 7, 3);
            break;
        }
    }
    func_80014D78(D_8015FC34);
    func_80015548();
}
