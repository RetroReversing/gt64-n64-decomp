extern void *D_800DB5D0;
extern s32 D_800DB5D4;
s32 func_80015940(void);
s32 func_80018258(void);
s32 func_80042480(s32, s32, s32);
s32 func_800434D8(s32, s32);
s32 func_80044734(s32, s32);

void func_8001817C(void) {
    s32 sp20;
    s32 t3;

    D_800DB5D4 = *(s32 *)((s8 *)D_800DB5D0 + 0xC);
    *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = 0xEA60;
    *(f32 *)((s8 *)D_800DB5D0 + 0x164) = 180.0f;
    *(s16 *)((s8 *)D_800DB5D0 + 0x16C) = 0x40;
    *(f32 *)((s8 *)D_800DB5D0 + 0x168) = 64.0f;
    t3 = (s16)(*(u16 *)((s8 *)D_800DB5D0 + 0x22) - 1);
    sp20 = t3;
    func_800434D8((s16)t3, t3);
    func_80044734(1, sp20);
    func_80015940();
    func_80042480(4, 0xB, 0x80);
    func_80018258();
    *(void (**)(void))D_800DB5D0 = func_80018258;
}
