extern void **gEventTimer;
void startEventTimerFadeRange(void);

void func_801B309C(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = startEventTimerFadeRange;
}
