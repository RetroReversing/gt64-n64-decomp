extern s16 gFadeMode;
extern s32 *gEventTimer;
extern void func_801B9D1C(void);
void func_801B9CD4(void) {
    if (gFadeMode == -4) {
        func_800017B4(0x4800, 0x4FFF);
        *gEventTimer = (s32)&func_801B9D1C;
    }
}
