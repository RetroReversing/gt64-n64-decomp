extern u8 *gEventTimer;
void func_801A284C(void);

void func_801A2824(void) {
    *(s32 *)(gEventTimer + 0x1C) = 0xFF;
    *(void (**)(void))gEventTimer = func_801A284C;
}
