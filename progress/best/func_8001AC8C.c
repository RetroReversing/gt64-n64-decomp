/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern void *D_800DB5D0;
extern void *D_800DB5D4;
void func_80022640(void);
void func_800226CC(void);
void func_80022758(void);
void func_8001AEB8(void);
void func_8001AED8(void);
void *func_800015C0(void (*)(void), u32, s32);
void func_80015940(void);
s16 func_80042480(s16, s16, s16);
s16 func_800434D8(s16);
s32 func_80044734(u16, s16);

void func_8001AC8C(void) {
    void *p800DB5D0;
    s32 sp24;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_a0;
    void *temp_t6;

    p800DB5D0 = D_800DB5D0;
    D_800DB5D4 = M2C_FIELD(p800DB5D0, s32 **, 0xC);
    M2C_FIELD(p800DB5D0, u16 *, 0x15A) = (u16) M2C_FIELD(D_800DB5D4, u16 *, 0x16A);
    temp_a0 = M2C_FIELD(M2C_FIELD(D_800DB5D4, s32 **, 0xC), u8 *, 0x123);
    if (temp_a0 & 0x40) {
        func_800015C0(func_80022758, 0x1801, 1);
        p800DB5D0 = D_800DB5D0;
        M2C_FIELD(p800DB5D0, s32 *, 0x1C) = 0x7530;
        p800DB5D0 = D_800DB5D0;
        M2C_FIELD(p800DB5D0, f32 *, 0x164) = 180.0f;
        M2C_FIELD(D_800DB5D0, s16 *, 0x16C) = 0x40;
        M2C_FIELD(D_800DB5D0, f32 *, 0x168) = 64.0f;
        sp24 = (s16) (M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1);
        func_800434D8((s16) sp24);
        func_80044734(1, sp24);
        func_80015940();
        func_80042480(4, 0xB, 0x80);
        func_8001AEB8();
        M2C_FIELD(D_800DB5D0, void (**)(void), 0) = func_8001AEB8;
        return;
    }
    if (temp_a0 & M2C_FIELD(D_800DB5D0, u16 *, 0x22)) {
        int temp;
        func_800015C0(func_80022640, 0x1801, 1);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x7530;
        M2C_FIELD(D_800DB5D0, f32 *, 0x164) = 180.0f;
        M2C_FIELD(D_800DB5D0, s16 *, 0x16C) = 0x40;
        M2C_FIELD(D_800DB5D0, f32 *, 0x168) = 64.0f;
        temp = M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1;
        sp24 = (s16) temp;
        func_800434D8((s16) sp24);
        func_80044734(1, sp24);
        func_80015940();
        func_80042480(4, 0xB, 0x80);
        func_8001AEB8();
        M2C_FIELD(D_800DB5D0, void (**)(void), 0) = func_8001AEB8;
        return;
    }
    func_800015C0(func_800226CC, 0x1801, 1);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x78;
    func_8001AED8();
    M2C_FIELD(D_800DB5D0, void (**)(void), 0) = func_8001AED8;
}
