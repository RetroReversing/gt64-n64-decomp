extern void *gEventTimer;
void func_801BA9FC(s32);
extern void func_801BAE10(void);

void func_801BAC3C(void) {
    func_801BA9FC(3);
    *(void **)gEventTimer = func_801BAE10;
}
