extern s32 **gEventTimer;
extern s32 startEventSlideIn;
void requestScreenFade(s32, s32, s32, s32);

void func_801A540C(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &startEventSlideIn;
}
