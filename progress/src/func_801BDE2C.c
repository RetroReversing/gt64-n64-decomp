extern void *gEventTimer;
void func_801BDCC8(s32);
extern void func_801BDEC8(void);

void func_801BDE2C(void) {
    func_801BDCC8(0);
    *(void **)gEventTimer = func_801BDEC8;
}
