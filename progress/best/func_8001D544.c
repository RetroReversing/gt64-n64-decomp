/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_800015C0();
s32 func_80014444();
s32 func_80014524();
s32 func_80014660();
s32 func_80015504();
s32 func_800157A8();
s32 func_800290CC();
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern char D_801601F8[];
extern char D_80162758[];
extern s32 func_8001D7D0;
extern s32 func_800229D4;

void func_8001D544(void) {
    s32 temp_t1;
    s32 temp_t1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_t0;
    s16 temp_t0;
    s16 temp_t0_2;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_t6;
    void *temp_v0_3;

    temp_t6 = M2C_FIELD(D_800DB5D0, s32 **, 0xC);

    M2C_FIELD(D_800DB5D0, u16 *, 0x15A) = (u16) M2C_FIELD(temp_t6, u16 *, 0x16A);
    func_80014660(-1);
    D_800DB5D4 = M2C_FIELD(D_800DB5D0, s32 **, 0xC);
    temp_v0 = func_80014444();
    if (temp_v0 >= 0) {
        temp_t0 = temp_v0 + (M2C_FIELD(D_800DB5D0, s16 *, 0x150) * 3);
        temp_a3 = (temp_t0 * 4) + D_801601F8;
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
            func_800290CC(temp_v0_2 + 1, (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 0xA8) - 0xA8 + D_80162758);
        }
        temp_t0_2 = (var_t0 * 3) + 2;
        temp_a3_2 = (temp_t0_2 * 4) + D_801601F8;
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
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x150) < D_8015FC34) {
        func_800157A8(M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1, M2C_FIELD(D_800DB5D4, u16 *, 0x22));
    }
 else {
        temp_v0_3 = M2C_FIELD(D_800DB5D4, s32 **, 0xC);
        M2C_FIELD(temp_v0_3, u8 *, 0x121) |= M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_8001D7D0;
    }
    if (M2C_FIELD(M2C_FIELD(D_800DB5D4, s32 **, 0xC), u8 *, 0x123) != 0) {
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_8001D7D0;
    }
    M2C_FIELD(D_800DB5D4, s32 *, 0x108) = func_80015504();
}
