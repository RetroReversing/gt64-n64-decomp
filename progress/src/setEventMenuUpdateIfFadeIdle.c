extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void updateEventMenuState(void);
/**
 * Comment and folder.
 */
void setEventMenuUpdateIfFadeIdle(void) {
    if (gFadeMode == 0) {
        *gEventTimer = updateEventMenuState;
    }
}
