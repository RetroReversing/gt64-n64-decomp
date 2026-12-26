extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern s16 D_8015FD16[];
extern void func_80015548(void);
extern s32 func_800015C0(void *, s32, s32);
extern void func_800153C0(s32);
extern s32 func_8001653C(void *);
extern s32 func_8001A568(void **);
extern void func_800434D8(s16, s16);
extern void func_80044734(s32, s32);
extern void func_8001626C(void);
extern void func_80018400(void);
extern void func_8001AC8C(void);
extern void func_8001AEF8(void);

void func_8001AA90(void) {
    s32 sp20;
    u8 *temp_v0;

    D_800DB5D4 = *(u8 **)(D_800DB5D0 + 0xC);
    func_80015548();
    *(u16 *)(D_800DB5D0 + 0x15A) = *(u16 *)(D_800DB5D4 + 0x16A);
    if (*(u8 *)(*(u8 **)(D_800DB5D4 + 0xC) + 0x123) != 0) {
        D_8015FC30 &= ~*(u16 *)(D_800DB5D0 + 0x22);
        *(void **)D_800DB5D0 = (void *)func_8001AC8C;
    } else if (func_8001A568((void **)&D_800DB5D4) != 0) {
        temp_v0 = *(u8 **)(D_800DB5D4 + 0xC);
        *(u8 *)(temp_v0 + 0x121) |= *(u16 *)(D_800DB5D0 + 0x22);
        D_8015FC30 &= ~*(u16 *)(D_800DB5D0 + 0x22);
    } else if (D_8015FD16[*(u16 *)(D_800DB5D0 + 0x22)] < 0) {
        if (func_800015C0((void *)func_8001626C, 0xFFF0, 1) != 0) {
            *(void **)D_800DB5D0 = (void *)func_80018400;
        }
    } else if (func_8001653C((void *)func_8001626C) != 0) {
        sp20 = *(u16 *)(D_800DB5D0 + 0x22) - 1;
        func_800434D8(sp20, sp20);
        func_80044734(1, sp20);
        *(void **)D_800DB5D0 = (void *)func_8001AEF8;
    }
    if (D_8015FC34 == 0x18) {
        func_800153C0((s32)(*(f32 *)(D_800DB5D0 + 0x12C) + 16.0f + 80.0f));
    }
}
