/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_800015C0();
s32 func_8000CD84();
s32 func_80014444();
s32 func_80014524();
s32 func_80014660();
s32 func_80014D78();
s32 func_80014EA8();
s32 func_8001519C();
s32 func_80015548();
s32 func_80015940();
s32 func_800191EC();
s32 func_800421E4();
s32 func_800422F8();
s32 func_80042480();
s32 func_80042A88();
s32 func_800430C4();
s32 func_800434D8();
s32 func_80044734();
extern u16 D_80093790;
extern char D_80093850[];
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern u16 D_8015FD72;
extern s32 D_80160438[];
extern u32 D_80160440;
extern s32 func_80016114;
extern s32 func_80019990;
extern s32 func_800227E4;

void func_800194EC(void) {
    s32 sp3C;
    s32 sp2C;
    s16 temp_a2;
    s32 idx;
    s32 temp_v0_2;
    void *temp_a1;
    void *temp_v0_3;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, s32 **, 0xC);
    idx = func_80014444();
    if (idx >= 0) {
        D_80160438[idx] = (s32) M2C_FIELD(D_800DB5D0, s32 *, 0x130) / 10;
        func_800191EC(idx + (M2C_FIELD(D_800DB5D0, s16 *, 0x150) * 3), (s32) M2C_FIELD(D_800DB5D0, s32 *, 0x134) / 10);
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
        temp_a1 = M2C_FIELD(D_800DB5D4, s32 **, 0xC);
        M2C_FIELD(temp_a1, u8 *, 0x121) |= M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);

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
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_80019990;
    }
 else {
        func_80014660(M2C_FIELD(D_800DB5D0, s16 *, 0x150));
        temp_v0_3 = (D_80093790 * 8) + D_80093850;

        if (D_80093790 != 0) {
            if (D_80093790 != 1) {
                if (D_80093790 != 2) {
                }
 else {
                    func_8000CD84(D_800DB5D0 + 0x138, 0x4A, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 32.0f), 7, 3);
                func_8000CD84();
                }
            }
 else {
                func_8000CD84(D_800DB5D0 + 0x138, 0x45, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 24.0f), 7, 3);
            }
        }
 else {
            func_8000CD84(D_800DB5D0 + 0x138, 0x4A, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 24.0f), 7, 3);
        }
    }
    func_80014D78(D_8015FC34);
    func_80015548();
}
