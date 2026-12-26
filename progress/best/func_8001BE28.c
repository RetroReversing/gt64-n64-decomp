/* its saved C fitted to the target by autopilot */
s32 func_80014524();
s32 func_800157A8();
s32 func_8001653C();
s32 func_8001B800();
s32 func_8001BA40();
s32 func_800434D8();
s32 func_80044734();
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern u16 D_8015FD8E;
extern s16 D_8016090E;
extern s32 func_8001C01C;
extern s32 func_8001C048;

void func_8001BE28(void) {
    s32 sp18;
    s32 temp_v0_2;
    void *temp_v0;

    D_800DB5D4 = *(void **)((u8 *)D_800DB5D0 + 0xC);
    func_80014524(0);
    func_800157A8(*(u16 *)((u8 *)D_800DB5D0 + 0x22) - 1, *(u16 *)((u8 *)D_800DB5D4 + 0x16A), &D_800DB5D4);
    if (*(s16 *)((u8 *)D_800DB5D0 + 0x162) == 1) {
        D_8016090E = *(s16 *)((u8 *)D_800DB5D0 + 0x150);
    }
    if ((D_8015FD8E != 0) && (*(s16 *)((u8 *)D_800DB5D0 + 0x162) == 1)) {
        *(s32 *)((u8 *)D_800DB5D4 + 0x170) &= ~0x200;
    }
 else if (D_8015FD8E != 0) {
        *(s32 *)((u8 *)D_800DB5D4 + 0x170) |= 0x200;
    }
    temp_v0 = *(void **)((u8 *)D_800DB5D4 + 0xC);
    if (*(u8 *)((u8 *)temp_v0 + 0x123) != 0) {
        D_8015FC30 &= ~*(u16 *)((u8 *)D_800DB5D0 + 0x22);
        *(void **)D_800DB5D0 = &func_8001C01C;
    }
 else if (*(s16 *)((u8 *)D_800DB5D0 + 0x150) >= D_8015FC34) {
        *(u8 *)((u8 *)temp_v0 + 0x121) |= *(u16 *)((u8 *)D_800DB5D0 + 0x22);
        D_8015FC30 &= ~*(u16 *)((u8 *)D_800DB5D0 + 0x22);
    }
 else if (func_8001653C(&D_8015FC30, D_800DB5D0, &D_800DB5D4) != 0) {
        temp_v0_2 = (short) ((short) (*(u16 *)((u8 *)D_800DB5D0 + 0x22) - 1));
        sp18 = (s32) temp_v0_2;
        func_800434D8(temp_v0_2, temp_v0_2);
        func_80044734(1, sp18);
        *(void **)D_800DB5D0 = &func_8001C048;
    }
    func_8001BA40();
    func_8001B800();
}
