/* its saved C fitted to the target by autopilot */
extern void sprintf(void *, const char *);
extern s32 func_8000E238(void *, void *, s32);
extern void func_800246B4(void);
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern u16 D_800E8868;
extern s32 D_8008F760[];

typedef union { f64 d; f32 f[2]; } DblPun;

void func_800247FC(void) {
    s32 temp_a2;
    u8 *temp_a1;
    u8 *temp_t6;
    DblPun u;

    sprintf(D_800DB5D0 + 0x26, "Back Ground");
    temp_t6 = *(u8 **)(D_800DB5D0 + 0xC);
    D_800DB5D4 = temp_t6;
    *(u16 *)(D_800DB5D0 + 0x22) = *(u16 *)(temp_t6 + 0x22);
    *(f32 *)(D_800DB5D0 + 0x40) = 0.0f;
    *(f32 *)(D_800DB5D0 + 0x44) = 0.0f;

    u.d = (f64) *(f32 *)(D_800DB5D4 + 0x128);
    *(f32 *)(D_800DB5D0 + 0x50) = u.f[0];
    *(f32 *)(D_800DB5D0 + 0x54) = u.f[1];
    *(f32 *)(D_800DB5D0 + 0x58) = *(f32 *)(D_800DB5D4 + 0x124);
    *(s16 *)(D_800DB5D0 + 0x80) = 0;
    *(u8 *)(D_800DB5D0 + 0x82) = 0x90;
    *(s8 *)(D_800DB5D0 + 0x83) = 0xE;
    temp_a1 = *(u8 **)(D_800DB5D4 + 0x120);
    *(s32 *)(D_800DB5D0 + 0x84) = *(s32 *)(temp_a1 + 0x50);
    temp_a2 = D_800E8868 - 1;
    *(f32 *)(D_800DB5D0 + 0x4C) = 0.0f;
    *(s32 *)(D_800DB5D0 + 0x88) = D_8008F760[temp_a2 >> 1];
    func_8000E238(D_800DB5D0, temp_a1, temp_a2);
    *(u8 *)(D_800DB5D0 + 0x82) |= 1;
    *(void (**)(void))(D_800DB5D0) = func_800246B4;
    *(s32 *)(D_800DB5D0 + 0x1C) = 0x7530;
}
