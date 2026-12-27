/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_8000BB70(s32);
s32 func_8000DEA8(s32);
s32 func_80041ACC(void *, void *, f32, f32, f32);
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_801653C0;
extern s32 func_8000172C;

typedef struct { u8 b[0x40]; } Copy64;

void func_8004067C(void) {
    u8 *a0;
    u8 *t6;
    u8 *v0;
    u8 *v1;

    t6 = *(u8 **)(D_800DB5D0 + 0xC);
    D_800DB5D4 = t6;
    v0 = D_800DB5D0 + 0x120;
    v1 = t6 + 0x120;
    D_800DB5D4 = *(u8 **)(*(u8 **)(D_800DB5D0 + 0xC) + 0xC);
    *(s32 *)(D_800DB5D0 + 0x1C) += 1;
    if (*(s32 *)(D_800DB5D0 + 0x1C) >= 5) {
        *(f64 *)(v0 + 0x18) = *(f64 *)(v0 + 0x18) - ((f64) *(f32 *)(v1 + 0x5C) / 8.5);
    }
    func_80041ACC(D_800DB5D0, D_800DB5D4, (f32) *(f64 *)(v0 + 0x8), (f32) *(f64 *)(v0 + 0x10), (f32) *(f64 *)(v0 + 0x18));

    if (*(u8 *)(*(u8 **)&D_800DB5D0 + 0x118) & 0x40) {
        *(u8 *)(v1 + 0x6A) -= 1;
        *(s32 *)D_800DB5D0 = (s32) &func_8000172C;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        func_8000BB70(~*(u16 *)(D_800DB5D4 + 0x22) & 3);
        return;
    }
    func_8000DEA8(0);
    func_8000BB70(3);
}
