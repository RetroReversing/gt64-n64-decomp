extern s16 gFadeMode;
extern void *gEventTimer;
extern void updateEventMenuInput(void);

void func_801B4354(void) {
    if (gFadeMode == 0) {
        *(void **)gEventTimer = updateEventMenuInput;
    }
}
