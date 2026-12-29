extern void drawEventMenu(void);
extern s16 gFadeMode;
extern void *gEventTimer;

void func_801AE654(void) {
    drawEventMenu();
    if (gFadeMode == 0) {
        *(s32 *)gEventTimer = *(s32 *)((u8 *)gEventTimer + 0x18);
    }
}
