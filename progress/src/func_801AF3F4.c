#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s32 * gEventTimer;
void func_801AE4DC(void);

M2C_UNK drawEventMenu();                            /* extern */

void func_801AF3F4(void) {
    drawEventMenu();
    if (gFadeMode == -4) {
        *gEventTimer = &func_801AE4DC;
    }
}
