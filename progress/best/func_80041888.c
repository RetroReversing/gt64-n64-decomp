/* its saved C fitted to the target by autopilot */
s32 func_8000BB70();
s32 func_8000DEA8();
s32 guMtxXFML(void *, f32, f32, f32, f32 *, f32 *, f32 *);
extern f64 D_800AD504;
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_801653C0;
extern s32 func_8000172C;

void func_80041888(void) {
    u8 *a;
    u8 *p;
    u8 *t1;
    f32 sp34;
    f32 sp30;
    f32 sp2C;

    a = D_800DB5D0;
    D_800DB5D4 = *(u8 **)(a + 0xC);
    p = a + 0x120;
    *(s32 *)(a + 0x1C) += 1;
    t1 = *(u8 **)(a + 0xC) + 0x120;
    D_800DB5D4 = *(u8 **)(*(u8 **)(D_800DB5D0 + 0xC) + 0xC);
    *(f64 *)(p + 0x10) += D_800AD504 * (f64)(f32)*(s32 *)(D_800DB5D0 + 0x1C);
    *(f64 *)(p + 0x18) += ((f64)*(f32 *)(t1 + 0x5C) / 4.5) - 10.0;
    guMtxXFML(D_800DB5D4 + 0x88, (f32)*(f64 *)(p + 0x8), (f32)*(f64 *)(p + 0x10), (float) (*(float *) ((char *) a + 0x13c)), &sp34, &sp30, &sp2C);

    *(f64 *)(D_800DB5D0 + 0x48) = *(f64 *)(p + 0x38) + (f64)sp30;

    if (*(u8 *)(D_800DB5D0 + 0x118) & 0x40) {
        t1[0x69] -= 1;
        *(u8 *)(t1 + *(s16 *)(p + 0x48) + 0x60) -= 1;
        *(s32 **)D_800DB5D0 = &func_8000172C;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        func_8000BB70(~*(u16 *)(D_800DB5D4 + 0x22) & 3);
        return;
    }
    func_8000DEA8(0);
    func_8000BB70(3);
}
