extern void *gEventTimer;
void func_801BDCC8(s32);
extern void func_801BDEC8(void);

void func_801BDE94(void) {
    func_801BDCC8(2);
    *(void **)gEventTimer = func_801BDEC8;
}
