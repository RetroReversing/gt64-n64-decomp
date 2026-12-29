extern void func_801BEC18(void);
extern void **gEventTimer;

void func_801BEC00(void) {
    *gEventTimer = &func_801BEC18;
}
