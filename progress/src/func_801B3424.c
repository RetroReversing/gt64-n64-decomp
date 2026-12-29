extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void func_801B2F94(void);
void func_801B3224(void);

void func_801B3424(void) {
    s16 *q = (s16 *)(gEventTimer + 0x120);

    if (*q == 0) {
        *(s16 *)(gEventTimer + 0x14C) = 8;
        *(void (**)(void))gEventTimer = func_801B2F94;
    } else if (*q < 0) {
        switch (*q) {
        default:
            *(s16 *)(gEventTimer + 0x14C) = 7;
            *(void (**)(void))gEventTimer = func_801B2F94;
            break;
        case -1:
            *(s16 *)(gEventTimer + 0x14C) = 3;
            *(void (**)(void))gEventTimer = func_801B2F94;
            break;
        case -2:
            *(void (**)(void))gEventTimer = func_801B3224;
            break;
        }
    }
}
