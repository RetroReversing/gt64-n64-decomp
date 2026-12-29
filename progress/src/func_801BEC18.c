extern void (**gEventTimer)(void);
extern void func_801BEC30(void);

void func_801BEC18(void) {
    *gEventTimer = &func_801BEC30;
}
