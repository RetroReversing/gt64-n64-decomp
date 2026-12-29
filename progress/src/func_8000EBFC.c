extern void *gEventTimer;
void func_8000ECC4(void);
void func_8000F180(void);
void func_8000F2D8(void);

void func_8000EBFC(void) {
    s32 temp_v0;

    temp_v0 = *((u8 *)gEventTimer + 0x82);
    if (!(temp_v0 & 0x80)) {
        func_8000ECC4();
        return;
    }
    if (!(temp_v0 & 0x10)) {
        func_8000F2D8();
        return;
    }
    func_8000F180();
}
