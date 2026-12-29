extern void *gEventTimer;
void func_801BD9E8(s32);
void func_801BDBE4(void);

void func_801BDB48(void) {
    func_801BD9E8(0);
    *(void **)gEventTimer = func_801BDBE4;
}
