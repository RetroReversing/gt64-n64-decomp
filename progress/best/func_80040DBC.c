/* its saved C fitted to the target by autopilot */
s32 func_80041ACC(f32, s32, s32 **, void *, f32, f32, f32);
s32 func_80041B7C(s32 **, s32, s32, s32, f32, f32, f32, f32, void *);
extern s8 D_80092DF0[];
extern s32 **D_800DB5D0;
extern void *D_800DB5D4;
void func_8000172C(void);
void func_80040FD0(void);

void func_80040DBC(void) {
    void *sp58;
    s32 **sp54;
    u8 sp44;
    f32 var_fa0;
    f32 var_fv0;
    f32 var_fv1;
    s16 var_v0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    u8 temp_v1_2;
    u8 *temp_t0;
    u8 *temp_t6;

    temp_t6 = *(u8 **)((u8 *)D_800DB5D0 + 0xC);
    D_800DB5D4 = temp_t6;
    temp_t0 = temp_t6 + 0x120;
    temp_a1 = *(s32 *)(temp_t0 + 0x58);
    var_v0 = 0;
    var_a0 = 3;
loop_1:
    temp_v1 = 0x80000 >> var_v0;
    if (temp_a1 & temp_v1) {
        *(s32 *)(temp_t0 + 0x58) = temp_a1 ^ temp_v1;
    }
 else {
        var_v0 += 1;
        var_a0 = (var_a0 - 1) & 0xFFFF;
        if (var_v0 < 4) {
            goto loop_1;
        }
    }
    if (var_v0 == 4 || (temp_v1_2 = temp_t0[0x6D], (s32) temp_v1_2 >= 6)) {
        *(void **)D_800DB5D0 = &func_8000172C;
        return;
    }
    sp54 = (s32 **)((u8 *)D_800DB5D0 + 0x120);
    temp_t0[0x6D] = temp_v1_2 + 1;
    D_800DB5D4 = *(void **)(*(u8 **)((u8 *)D_800DB5D0 + 0xC) + 0xC);
    temp_v0 = (var_a0 >> 1) * 0xC;
    sp44 = *(s32 *)(*(u8 **)(temp_t0 + 0xC) + var_a0);
    var_fa0 = *(f32 *)(D_80092DF0 + ((sp44 & 0xF) * 0x18) + temp_v0);
    if ((s32) sp44 & 0x40000000) {
        var_fa0 = 0.0f - var_fa0;
    }

    if ((s32) sp44 & 0x20000000) {
        var_fv0 = 0.0f - var_fv0;
    }
    var_fv1 = *(f32 *)(D_80092DF0 + ((sp44 & 0xF) * 0x18) + temp_v0 + 8);
    if ((s32) sp44 & 0x10000000) {

    }
    sp58 = temp_t0;
    func_80041ACC(var_fa0, 0, sp54, D_800DB5D4, var_fa0, var_fv0, var_fv1);
    func_80041B7C(sp54, 4, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, temp_t0);
    *(void **)D_800DB5D0 = &func_80040FD0;
}
