/* its saved C fitted to the target by autopilot */
extern u8 *D_800DB5D0;
extern s32 D_800DB5D4;
extern u16 D_8015FC32;
extern void func_8001FC68(void);
s16 func_80020140(void *, s32, s32, s32, f32, f32);
void func_80025968(s32);
void func_80034A7C(void *);

void func_8001FBBC(void) {
    u8 *temp_s0;
    s32 unk_a1;

    D_800DB5D4 = *(s32 *)(D_800DB5D0 + 0xC);
    temp_s0 = *(u8 **)(D_800DB5D0 + 0x120);
    func_80034A7C(temp_s0);
    *(s16 *)(temp_s0 + 0x54) = func_80020140(D_800DB5D0 + 0x134, unk_a1, *(s32 *)(temp_s0 + 0x8), *(s32 *)(temp_s0 + 0xC), *(f32 *)(temp_s0 + 0x1C), *(f32 *)(temp_s0 + 0x1C));
    func_80025968(*(s16 *)(temp_s0 + 0x54));
    *(s16 *)(D_800DB5D0 + 0x15C) = *(s16 *)(temp_s0 + 0x54);
    D_8015FC32 = 0xFFFF;
    *(s16 *)(D_800DB5D0 + 0x134) = 0;
    *(void **)D_800DB5D0 = func_8001FC68;
}
