extern void **gEventTimer;
void updateFadeModeEventRange(void);

void func_801B3E34(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = updateFadeModeEventRange;
}
