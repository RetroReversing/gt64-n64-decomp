extern void **gEventTimer;
void func_801BD8FC(void);

void func_801BD8BC(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = func_801BD8FC;
}
