/* its saved C fitted to the target by autopilot */
s32 func_800015C0();
s32 func_8000CD84();
s32 func_80014524();
s32 func_800147FC();
s32 func_80015548();
s32 func_80015940();
s32 func_80021A58();
s32 func_80042480();
s32 func_800434D8();
s32 func_80044734();
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern u32 D_8015FC48;
extern s32 func_80018B90;
extern s32 func_800227E4;

void func_800189C4(void) {
    s32 sp34;
    s32 sp2C;
    s16 temp_a1;
    s32 temp_v0;
    void *temp_v1;
    s32 buf[4];

    D_800DB5D4 = *(void **)((s8 *)D_800DB5D0 + 0xC);
    temp_v0 = func_80014524(1);
    if (temp_v0 >= 0) {
        D_8015FC48 = (u32) *(s32 *)(*(s32 *)((s8 *)D_800DB5D0 + 0x148) + ((temp_v0 & 0x1F) * 4)) / 10U;

    }
func_800015C0();
    if (*(s16 *)((s8 *)D_800DB5D0 + 0x150) > 0) {
        temp_v1 = *(void **)((s8 *)D_800DB5D4 + 0xC);
        *(u8 *)((s8 *)temp_v1 + 0x121) |= *(u16 *)((s8 *)D_800DB5D0 + 0x22);
        D_8015FC30 &= ~*(u16 *)((s8 *)D_800DB5D0 + 0x22);
        *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = 0xEA60;
        *(f32 *)((s8 *)D_800DB5D0 + 0x164) = 180.0f;
        *(s16 *)((s8 *)D_800DB5D0 + 0x16C) = 0x40;
        *(f32 *)((s8 *)D_800DB5D0 + 0x168) = 64.0f;
        temp_a1 = *(u16 *)((s8 *)D_800DB5D0 + 0x22) - 1;
        sp2C = (s32) temp_a1;
        func_800434D8(temp_a1, temp_a1, temp_a1, &D_8015FC30);
        func_80044734(1, (s16) sp2C, sp2C);
        func_80015940();
        func_80042480(4, 0xB, 0x80);
        *(void **)D_800DB5D0 = &func_80018B90;
    }
 else {
        func_800147FC(-1);
        func_80021A58((s32) *(s32 *)((s8 *)D_800DB5D0 + 0x130) / 10, &sp34);
        func_8000CD84(&sp34, 0x20, 0xC0, 7, 3);
    }
    func_80015548();
}
