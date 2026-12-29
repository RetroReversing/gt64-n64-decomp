extern s16 gFadeMode;
extern s32 *gEventTimer;
extern void func_801B48D8(void);
void func_800017B4(s32, s32);

void func_801B546C(void) {
    if (gFadeMode == -4) {
        func_800017B4(0x6001, 0x6FFF);
        *gEventTimer = (s32)&func_801B48D8;
    }
}
