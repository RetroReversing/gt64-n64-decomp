extern void *gEventTimer;
void func_801BA9FC(s32);
extern void func_801BAE10(void);

void func_801BACD8(void) {
    func_801BA9FC(6);
    *(void **)gEventTimer = func_801BAE10;
}
