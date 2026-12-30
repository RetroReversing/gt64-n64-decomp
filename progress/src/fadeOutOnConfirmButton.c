#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 padButtonsPressed;
extern s32 * gEventTimer;
void func_801B9E98(void);

M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* When A or B is pressed, plays sound 4, starts a screen fade, and switches the timer's update callback to func_801B9E98. */ void fadeOutOnConfirmButton(void) {
    if (padButtonsPressed & 0xC000) {
        sfxStart(4, 1, 0x80);
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        *gEventTimer = &func_801B9E98;
    }
}
