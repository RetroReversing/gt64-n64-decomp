#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 padButtonsPressed;
extern s32 * gEventTimer;
void tickEventMenuFadeOut(void);

M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK drawEventMenu();                            /* extern */

/* Draws the event menu; when A is pressed, starts a white fade-out and hands the timer over to tickEventMenuFadeOut. */ void eventTimerMenuConfirm(void) {
    drawEventMenu();
    if (padButtonsPressed & 0x8000) {
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        *gEventTimer = &tickEventMenuFadeOut;
    }
}
