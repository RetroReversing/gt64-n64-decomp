extern s32 func_80015548(void);
extern s32 func_8001B090(void);
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FD50[2];
extern void func_8001AC8C(void);
extern void func_8001B510(void);
extern void func_8002B1B4(void);

void func_8001B6BC(void) {
    D_800DB5D4 = *(u8 **)(D_800DB5D0 + 0xC);
    func_80015548();
    *(u16 *)(D_800DB5D0 + 0x15A) = *(u16 *)(D_800DB5D4 + 0x16A);
    if (func_8001B090() != 0) {
        *(void (**)(void))(D_800DB5D4 + 0x18) = func_8002B1B4;
        D_8015FC30 |= 0x4000;
        *(void (**)(void))D_800DB5D0 = func_8001AC8C;
    } else if (*(u8 *)(*(u8 **)(D_800DB5D4 + 0xC) + 0x123) != 0) {
        D_8015FD50[*(u16 *)(D_800DB5D0 + 0x22) - 1] |= 0x8000;
        *(void (**)(void))(D_800DB5D4 + 0x18) = func_8002B1B4;
        D_8015FC30 |= 0x4000;
        *(void (**)(void))D_800DB5D0 = func_8001AC8C;
    }
    {
        s32 bit = D_8015FC30 >> (*(u16 *)(D_800DB5D0 + 0x22) - 1);

        if (bit & 1) {
            *(void (**)(void))D_800DB5D0 = func_8001B510;
        }
    }
}
