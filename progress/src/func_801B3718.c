extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void updateEventMenuState(void);
void func_801B3718(void) {
    if (gFadeMode == 0) {
        *gEventTimer = updateEventMenuState;
    }
}
