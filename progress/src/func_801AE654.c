extern void func_801AE568(void);
extern s16 gFadeMode;
extern void *gEventTimer;

void func_801AE654(void) {
    func_801AE568();
    if (gFadeMode == 0) {
        *(s32 *)gEventTimer = *(s32 *)((u8 *)gEventTimer + 0x18);
    }
}
