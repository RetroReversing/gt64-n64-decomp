extern s16 gFadeMode;
extern void *gEventTimer;
void func_801B9C74(void);
void func_801B9C4C(void) {
    if (gFadeMode == 0) {
        *(void **)gEventTimer = (void *)&func_801B9C74;
    }
}
