/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
void func_8000BFFC(void);
void func_8000DEA8(s32, void **, s16);
extern f64 D_800AADD0;
extern f64 D_800AADD8;
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_80160900;
extern s16 D_80160902;
extern f32 D_80160904;

void func_800222B0(void) {
    s16 sp1E;
    s16 sp1C;
    s16 temp_a2;
    s16 temp_t3;
    u8 *temp_t6;
    u8 *temp_v0;

    temp_t6 = *(u8 **)(D_800DB5D0 + 0xC);
    D_800DB5D4 = temp_t6;
    *(f32 *)(D_800DB5D0 + 0x60) = (f32) ((f64) *(f32 *)(temp_t6 + 0x64) + D_800AADD8);
    D_80160904 = *(f32 *)(D_800DB5D0 + 0x60);
    temp_a2 = *(s16 *)(D_800DB5D0 + 0x120) + (s32) (*(f64 *)(D_800DB5D4 + 0x40) / D_800AADD0);
    temp_t3 = *(s16 *)(D_800DB5D0 + 0x122) + (s32) (*(f64 *)(D_800DB5D4 + 0x50) / D_800AADD0);
    D_80160900 = temp_a2 - *(s16 *)(D_800DB5D0 + 0x120);

    sp1C = temp_t3;
    sp1E = temp_a2;
    func_8000DEA8(1, (void **)&D_800DB5D4, temp_a2);
    temp_v0 = *(u8 **)(D_800DB5D0 + 0x8C);
    *(s16 *)(temp_v0 + 0xE) = sp1C;
    *(s16 *)(temp_v0 + 0xC) = temp_a2;
    func_8000BFFC();
}
