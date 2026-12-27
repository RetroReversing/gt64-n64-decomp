/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_80031B90(s16);
s32 func_80041B7C(void *, s32, s32, s32, f32, f32, f32, f32, void *);
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern void func_8000172C(void);
extern void func_80040C10(void);

void func_80040A84(void) {
    u8 *sp30;
    u16 var_t0;
    s16 var_v0;
    s32 temp_v1;
    u8 temp_a0;
    u8 *temp_a1;
    u8 *temp_t3;
    u8 *temp_t6;
    u8 *temp_v1_2;
    u8 *temp_v1_3;

    temp_t6 = *(u8 **)(D_800DB5D0 + 0xC);
    D_800DB5D4 = temp_t6;
    temp_a1 = temp_t6 + 0x120;
    temp_a0 = temp_a1[0x67];
    var_t0 = 0;
    var_v0 = 0;
loop_1:
    temp_v1 = 1 << var_v0;
    if (temp_a0 & temp_v1) {
        temp_a1[0x67] = (u8)(temp_a0 & ~temp_v1);
        temp_a1[0x68] = (u8)(temp_a1[0x68] | temp_v1);
    }
 else {
        var_v0 = (var_t0 + 4) & 0xFFFF;
        var_t0 = var_v0;
        if (var_v0 < 4) {
            goto loop_1;
        }
    }
    temp_v1_2 = D_800DB5D0 + 0x120;
    if (var_v0 == 4) {
        *(void **)D_800DB5D0 = func_8000172C;
        return;
    }
    *(s16 *)(temp_v1_2 + 0x48) = var_v0;
    temp_t3 = *(u8 **)(*(u8 **)(D_800DB5D0 + 0xC) + 0xC);
    D_800DB5D4 = temp_t3;
    sp30 = temp_v1_2;
    temp_v1_3 = (u8 *)func_80031B90(*(s16 *)(temp_t3 + 0x22)) + (var_t0 * 0x18);
    *(f32 *)(D_800DB5D0 + 0x44) = *(f32 *)(temp_v1_3 + 0x2D8);
    *(f32 *)(D_800DB5D0 + 0x48) = *(f32 *)(temp_v1_3 + 0x2E4);
    *(f32 *)(D_800DB5D0 + 0x4C) = *(f32 *)(temp_v1_3 + 0x2EC);
    *(f32 *)(D_800DB5D0 + 0x54) = *(f32 *)(temp_v1_3 + 0x2E8);


    func_80041B7C(sp30, 2, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, D_800DB5D4 + 0x88);
    *(void **)D_800DB5D0 = func_80040C10;
}
