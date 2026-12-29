extern void func_801BDCC8(s32);
extern void func_801BDEC8(void);
extern void *gEventTimer;

void func_801BDE60(void) {
    func_801BDCC8(1);
    *(void **)gEventTimer = func_801BDEC8;
}
