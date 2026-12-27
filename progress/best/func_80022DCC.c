void func_80042480(s32, s32, s32);
int sprintf(char *, const char *, ...);
extern char *D_800DB5D0, *D_800DB5D4;
extern s16 D_800E884C, D_8015FC34;
void func_8000172C(void), func_80022FD4(void);
void func_80022DCC(void) {
    s32 remaining;
    char *child;
    sprintf(D_800DB5D0 + 0x26, "LAP SIGN BORD");
    child = *(char **)(D_800DB5D0 + 0xC);
    D_800DB5D4 = child;
    remaining = D_8015FC34 - *(s16 *)(child + 0x150);
    if (remaining >= 2) {
        if (D_800E884C != 4) {
            if (remaining < 10) *(f64 *)(D_800DB5D0 + 0x40) = 72.0;
            else *(f64 *)(D_800DB5D0 + 0x40) = 64.0;
        } else {
            if (remaining < 10) *(f64 *)(D_800DB5D0 + 0x40) = 116.0;
            else *(f64 *)(D_800DB5D0 + 0x40) = 112.0;
        }
        sprintf(D_800DB5D0 + 0x120, "%d LAPS TO GO", remaining);
    } else if (remaining > 0) {
        if (D_800E884C != 4) *(f64 *)(D_800DB5D0 + 0x40) = 88.0;
        else *(f64 *)(D_800DB5D0 + 0x40) = 124.0;
        func_80042480(4, 0x22, 0x80);
        sprintf(D_800DB5D0 + 0x120, "FINAL LAP", remaining);
    } else {
        *(void (**)(void))D_800DB5D0 = func_8000172C;
        return;
    }
    if (*(f32 *)(D_800DB5D4 + 0x124) == 1.0) {
        *(f64 *)(D_800DB5D0 + 0x48) = (f64)(*(f32 *)(D_800DB5D4 + 0x12C) + 88.0f);
    } else {
        *(f64 *)(D_800DB5D0 + 0x48) = (f64)(*(f32 *)(D_800DB5D4 + 0x12C) + 64.0f);
    }
    *(s32 *)(D_800DB5D0 + 0x1C) = 0x30;
    *(void (**)(void))D_800DB5D0 = func_80022FD4;
}
