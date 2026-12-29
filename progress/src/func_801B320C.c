extern u8 *D_800DB5D0;
void func_801B3224(void);

void func_801B320C(void) {
    *(void (**)(void))D_800DB5D0 = func_801B3224;
}
