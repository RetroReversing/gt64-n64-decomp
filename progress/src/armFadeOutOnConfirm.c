extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void fadeOutOnConfirmButton(void);
/* Installs fadeOutOnConfirmButton as the event timer update callback when no fade is running. */ void armFadeOutOnConfirm(void) {
    if (gFadeMode == 0) {
        *gEventTimer = fadeOutOnConfirmButton;
    }
}
