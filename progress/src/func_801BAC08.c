extern void *gEventTimer;
void func_801BA9FC(s32);
extern void func_801BAE10(void);

void func_801BAC08(void) {
    func_801BA9FC(2);
    *(void **)gEventTimer = func_801BAE10;
}
