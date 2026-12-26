/* its saved C fitted to the target by autopilot */
s32 func_80031B90(s16);
s32 func_80041B7C(void *, s32, s32, s32, f32, f32, f32, f32, void *);
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern void func_8000172C(void);
extern void func_800409CC(void);

void func_80040844(void) {
    u8 *sp34;
    s32 temp_a0;
    s32 var_v0;
    u16 var_v1;
    u8 temp_a1;
    u8 temp_v0;
    u8 *temp_a2;
    u8 *temp_t0;
    u8 *temp_t3;
    u8 *temp_t6;

    temp_t6 = *(u8 **)(D_800DB5D0 + 0xC);
    sp34 = D_800DB5D0 + 0x120;
    D_800DB5D4 = temp_t6;
    temp_a2 = temp_t6 + 0x120;
    temp_a1 = *(u8 *)(temp_a2 + 0x66);
    var_v1 = 0;
    var_v0 = 0;
loop_1:
    temp_a0 = 1 << var_v0;
    if (temp_a1 & temp_a0) {
        *(u8 *)(temp_a2 + 0x66) = (u8)(temp_a1 ^ temp_a0);
    }
 else {
        var_v0 = (var_v1 + 1) & 0xFFFF;
        var_v1 = var_v0;
        if (var_v0 < 8) {
            goto loop_1;
        }
    }
    if ((var_v0 == 4) || (temp_v0 = *(u8 *)(temp_a2 + 0x6C), ((s32)temp_v0 < 3) == 0)) {
        *(void **)D_800DB5D0 = func_8000172C;
        return;
    }
    *(u8 *)(temp_a2 + 0x6C) = (u8)(temp_v0 + 1);
    temp_t3 = *(u8 **)(*(u8 **)(D_800DB5D0 + 0xC) + 0xC);
    D_800DB5D4 = temp_t3;
    temp_t0 = (u8 *)func_80031B90(*(s16 *)(temp_t3 + 0x22)) + (var_v1 * 0x18);
    *(f32 *)(D_800DB5D0 + 0x44) = *(f32 *)(temp_t0 + 0x2D8);
    *(f32 *)(D_800DB5D0 + 0x48) = *(f32 *)(temp_t0 + 0x2E4);
    *(f32 *)(D_800DB5D0 + 0x4C) = *(f32 *)(temp_t0 + 0x2EC);
    *(f32 *)(D_800DB5D0 + 0x54) = *(f32 *)(temp_t0 + 0x2E8);


    func_80041B7C(sp34, 3, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, D_800DB5D4 + 0x88);
    *(void **)D_800DB5D0 = func_800409CC;
}
