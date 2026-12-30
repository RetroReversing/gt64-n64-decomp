extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void fadeOutOnConfirmButton(void);
void func_801B9E10(void) {
    if (gFadeMode == 0) {
        *gEventTimer = fadeOutOnConfirmButton;
    }
}
