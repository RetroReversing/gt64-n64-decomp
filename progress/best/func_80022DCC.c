/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
void func_80042480(s32, s32, s32, s32);
int sprintf(char *, const char *, ...);
extern char *D_800DB5D0;
extern char *D_800DB5D4;
extern s16 D_800E884C;
extern u16 D_8015FC34;
extern void *func_8000172C;
extern void *func_80022FD4;

void func_80022DCC(void) {
    s32 sp24;
    s32 temp_a3;
    char *temp_t6;

    sprintf(D_800DB5D0 + 0x26, "LAP SIGN BORD");
    temp_t6 = *(char **)(D_800DB5D0 + 0xC);
    D_800DB5D4 = temp_t6;
    temp_a3 = D_8015FC34 - *(s16 *)(temp_t6 + 0x150);
    if (temp_a3 >= 2) {
        if (D_800E884C != 4) {
            if (temp_a3 < 0xA) {
                *(f32 *)(D_800DB5D0 + 0x40) = 3.28125f;
                *(f32 *)(D_800DB5D0 + 0x44) = 0.0f;
            }
 else {
                *(f32 *)(D_800DB5D0 + 0x40) = 3.25f;
                *(f32 *)(D_800DB5D0 + 0x44) = 0.0f;
            }
        }
 else if (temp_a3 < 0xA) {
            *(f32 *)(D_800DB5D0 + 0x40) = 3.453125f;
            *(f32 *)(D_800DB5D0 + 0x44) = 0.0f;
        }
 else {
            *(f32 *)(D_800DB5D0 + 0x40) = 3.4375f;
            *(f32 *)(D_800DB5D0 + 0x44) = 0.0f;
        }
        sprintf(D_800DB5D0 + 0x120, "%d LAPS TO GO", temp_a3);
        goto block_15;
    }
    if (temp_a3 > 0) {
        if (D_800E884C != 4) {
            *(f32 *)(D_800DB5D0 + 0x40) = 3.34375f;
            *(f32 *)(D_800DB5D0 + 0x44) = 0.0f;
        }
 else {
            *(f32 *)(D_800DB5D0 + 0x40) = 3.484375f;
            *(f32 *)(D_800DB5D0 + 0x44) = 0.0f;
        }
        sp24 = temp_a3;
        func_80042480(4, 0x22, 0x80, temp_a3);
        sprintf(D_800DB5D0 + 0x120, "FINAL LAP", sp24);
*(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x0) = &func_8000172C;
if (0 == 1) {
block_15:
        if (*(f32 *)(D_800DB5D4 + 0x124) == 1.0) {
            *(f32 *)(D_800DB5D0 + 0x4C) = *(f32 *)(D_800DB5D4 + 0x12C) + 88.0f;
            *(f32 *)(D_800DB5D0 + 0x48) = 0.0f;
        }
 else {
            *(f32 *)(D_800DB5D0 + 0x48) = *(f32 *)(D_800DB5D4 + 0x12C) + 64.0f;
        }
        *(s32 *)(D_800DB5D0 + 0x1C) = 0x30;
        *(void **)D_800DB5D0 = &func_80022FD4;
}
        return;
    }

}
