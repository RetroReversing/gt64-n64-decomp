extern void **gEventTimer;
void func_801B50AC(void);

void func_801B506C(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = func_801B50AC;
}
