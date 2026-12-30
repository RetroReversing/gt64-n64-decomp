extern void **gEventTimer;
void func_801B4720(void);

void func_801B46E0(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = func_801B4720;
}
