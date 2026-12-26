extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_801653C0;
extern void func_8000172C(void);

s32 func_8000BB70(s32);
s32 func_8000DEA8(s32);
s32 func_80041ACC(void *, void *, f32, f32, f32);

void func_80041360(void) {
    u8 *b;
    u8 *c;

    b = *(u8 **)(D_800DB5D0 + 0xC);
    D_800DB5D4 = b;
    c = D_800DB5D0 + 0x120;
    D_800DB5D4 = *(u8 **)(*(u8 **)(D_800DB5D0 + 0xC) + 0xC);
    *(f64 *)(c + 0x18) = *(f64 *)(c + 0x18) - 3.5;
    func_80041ACC(D_800DB5D0, D_800DB5D4, (f32)*(f64 *)(c + 8), (f32)*(f64 *)(c + 0x10), (f32)*(f64 *)(c + 0x18));
    if (D_800DB5D0[0x118] & 0x40) {
        b[0x65] = b[0x65] ^ (1 << *(s16 *)(c + 0x48));
        *(void **)D_800DB5D0 = &func_8000172C;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        func_8000BB70(~*(u16 *)(D_800DB5D4 + 0x22) & 3);
        return;
    }
    func_8000DEA8(0);
    func_8000BB70(3);
}
