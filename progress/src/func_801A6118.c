void func_801A5D9C(void);
void func_801A6160(void);
extern void *gEventTimer;
void requestScreenFade(s32, s32, s32, s32);

void func_801A6118(void) {
    func_801A5D9C();
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *(void **)gEventTimer = (void *)func_801A6160;
}
