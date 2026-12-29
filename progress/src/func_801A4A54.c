extern void **gEventTimer;
extern u8 D_801A93A0;
void func_800015C0(void *, s32, s32);
void dispatchEventMenuMode(void);

void func_801A4A54(void) {
    func_800015C0(&D_801A93A0, 0x4A30, 1);
    *gEventTimer = dispatchEventMenuMode;
    dispatchEventMenuMode();
}
