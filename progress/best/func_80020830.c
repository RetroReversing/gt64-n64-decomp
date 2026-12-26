/* its saved C fitted to the target by autopilot */
s32 func_8000E04C(s32 *);
s32 sprintf(void *, s32 *);
extern s32 D_8008F194;
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern s32 func_80020938;

void func_80020830(void) {
    u8 *src;
    f32 a;
    f32 b;

    sprintf(D_800DB5D0 + 0x26, "Rev Meter");
    D_800DB5D4 = *(void **)(D_800DB5D0 + 0xC);
    func_8000E04C(&D_8008F194);
    src = D_800DB5D4;
    a = *(f32 *)(src + 0x50);
    b = *(f32 *)(src + 0x54);
    *(f32 *)(D_800DB5D0 + 0x54) = a;
    *(f32 *)(D_800DB5D0 + 0x54) = b;
    *(u16 *)(D_800DB5D0 + 0x80) = (u16) (*(u16 *)(D_800DB5D0 + 0x80) + *(u16 *)(src + 0x80));
    *(u16 *)(D_800DB5D0 + 0x80) = (u16) (*(u16 *)(D_800DB5D0 + 0x80) + 0x10);
    *(u8 *)(D_800DB5D0 + 0x82) = (u8) (*(u8 *)(D_800DB5D0 + 0x82) | 0x40);
    *(s16 *)(D_800DB5D0 + 0x76) = 0x86;
    *(u8 *)(D_800DB5D0 + 0x118) = (u8) (*(u8 *)(D_800DB5D0 + 0x118) | 0x80);
    *(f32 *)(D_800DB5D0 + 0x120) = 0.0f;

}
