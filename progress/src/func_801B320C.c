extern u8 *gEventTimer;
void func_801B3224(void);

void func_801B320C(void) {
    *(void (**)(void))gEventTimer = func_801B3224;
}
