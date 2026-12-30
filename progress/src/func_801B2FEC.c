extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void updateEventOptionChoice(void);
void func_801B2FEC(void) {
    if (gFadeMode == 0) {
        *gEventTimer = updateEventOptionChoice;
    }
}
