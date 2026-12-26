s32 func_80015940();
s32 func_80018258();
s32 func_80042480();
s32 func_800434D8();
s32 func_80044734();
extern void *D_800DB5D0;
extern s32 D_800DB5D4;
extern s32 func_800183A0;

void func_800182B8(void) {
    s32 sp20;
    s32 temp_v1;

    D_800DB5D4 = *(s32 *)((s8 *)D_800DB5D0 + 0xC);
    *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = 0xEA60;
    *(f32 *)((s8 *)D_800DB5D0 + 0x164) = 180.0f;
    *(s16 *)((s8 *)D_800DB5D0 + 0x16C) = 0x40;
    *(f32 *)((s8 *)D_800DB5D0 + 0x168) = 64.0f;
    *(s16 *)((s8 *)D_800DB5D0 + 0x16E) = 0x168;
    temp_v1 = (s16)(*(u16 *)((s8 *)D_800DB5D0 + 0x22) - 1);
    sp20 = temp_v1;
    func_800434D8((s16)sp20, temp_v1);
    func_80044734(1, sp20);
    func_80015940();
    func_80042480(4, 0xB, 0x80);
    func_80018258();
    *(s32 **)((s8 *)D_800DB5D0 + 0) = &func_800183A0;
}
