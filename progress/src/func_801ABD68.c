extern void *gEventTimer;
void func_80043114(void);
void func_801ABD9C(void);

void func_801ABD68(void) {
    func_80043114();
    *(void **)gEventTimer = (void *)func_801ABD9C;
}
