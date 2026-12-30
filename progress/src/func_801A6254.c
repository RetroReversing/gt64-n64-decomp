extern s32 gEventTimer;
void requestScreenFade(s32, s32, s32, s32);
void func_801A6294(void);

void func_801A6254(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *(void **)gEventTimer = func_801A6294;
}
