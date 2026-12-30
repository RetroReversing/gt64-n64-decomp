extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void updateEventOptionChoice(void);
/* Installs updateEventOptionChoice as the event timer update callback when no fade is running. */ void armEventOptionChoice(void) {
    if (gFadeMode == 0) {
        *gEventTimer = updateEventOptionChoice;
    }
}
