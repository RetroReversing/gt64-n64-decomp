extern void *gEventTimer;
void func_801BD9E8(s32);
extern void func_801BDBE4(void);

void func_801BDBB0(void) {
    func_801BD9E8(2);
    *(void **)gEventTimer = func_801BDBE4;
}
