/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern s16 D_8015FC34;
extern void func_8000172C(void);
void func_8000CD84(s32, s32, s32, s32, s32);
void func_80042480(s32, s32, s32);

void func_80022808(void) {
    s16 temp_a0;
    s32 temp_v0;
    s32 var_t0;
    s32 var_v1;
    u8 *temp_v1;

    var_v1 = *(s32 *)((u8 *)D_800DB5D0 + 0x1C);
    if (!(var_v1 & 0x10)) {
        temp_v1 = *(u8 **)((u8 *)D_800DB5D0 + 0xC);
        D_800DB5D4 = temp_v1;
        if (*(f32 *)(temp_v1 + 0x124) == 1.0) {
            var_t0 = 0x48;
        }
 else {
            var_t0 = 0x1;
        }
        temp_a0 = *(s16 *)(temp_v1 + 0x150);
        temp_v0 = ((temp_a0 * 0x10) + *(s32 *)(temp_v1 + 0x14C)) - 0x10;
        if ((D_800E884C == 1 && D_800E884E == 3 && D_8015FC34 == temp_a0) || 0 == 1) {
            func_8000CD84(temp_v0 + 4, 0x78, (s32)(*(f32 *)(temp_v1 + 0x12C) + (f32)var_t0 + 24.0f), 7, 6);
        }
 else {
            func_8000CD84(temp_v0 + 4, 0x78, (s32)(*(f32 *)(temp_v1 + 0x12C) + (f32)var_t0), 7, 6);
        }
        var_v1 = *(s32 *)((u8 *)D_800DB5D0 + 0x1C);
    }
    if (!(var_v1 & 0x1F)) {
        func_80042480(4, 0x1F, 0x80);
        var_v1 = *(s32 *)((u8 *)D_800DB5D0 + 0x1C);
    }
    *(s32 *)((u8 *)D_800DB5D0 + 0x1C) = var_v1 + 1;
    if (*(s32 *)((u8 *)D_800DB5D0 + 0x1C) >= 0x60) {
        *(void **)((u8 *)D_800DB5D0 + 0) = (void *)func_8000172C;
    }
}
