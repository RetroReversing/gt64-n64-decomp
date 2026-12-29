extern void *gEventTimer;
void func_801BD9E8(s32);
extern void func_801BDBE4(void);

void func_801BDB7C(void) {
    func_801BD9E8(1);
    *(void **)gEventTimer = func_801BDBE4;
}
