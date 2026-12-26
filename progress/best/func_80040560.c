/* its saved C fitted to the target by autopilot */
s32 func_80041ACC(void *, void *, f32, f32, f32);
s32 func_80041B7C(void *, s32, s32, f64, f64, f64, void *);
s32 func_80041C74(void *, s32, f32 *, f32 *, f32 *);
extern s32 D_80094DD0;
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s32 func_8004067C;

void func_80040560(void) {
    s32 subroutine_arg1;
    u8 sp4C;
    void *sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    u8 *temp_a0;
    u8 *temp_t6;
    u8 *temp_v0;

    temp_t6 = *(u8 **)(D_800DB5D0 + 0xC);
    D_800DB5D4 = temp_t6;
    temp_a0 = D_800DB5D0 + 0x120;
    sp4C = **(u8 **)(temp_v0 + 0x44);
    *(s32 *)(temp_a0 + 4) = (s32)&D_80094DD0;
    *(u8 *)(temp_v0 + 0x6A) = *(u8 *)(temp_v0 + 0x6A) + 1;
    temp_v0 = temp_t6 + 0x120;
    sp44 = temp_a0;
    D_800DB5D4 = *(u8 **)(*(u8 **)(D_800DB5D0 + 0xC) + 0xC);
    *(u8 *)&subroutine_arg1 = sp4C;
    func_80041C74(temp_a0, subroutine_arg1, &sp40, &sp3C, &sp38);
    func_80041ACC(D_800DB5D0, D_800DB5D4, sp40, sp3C, sp38);
    func_80041B7C(sp44, 136, 1, (f64)sp40, (f64)sp3C, (f64)sp38, D_800DB5D4 + 0x88);
    *(s32 *)D_800DB5D0 = (s32)&func_8004067C;
}
