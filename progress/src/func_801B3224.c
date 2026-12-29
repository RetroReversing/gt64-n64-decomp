extern u8 *gEventTimer;
extern u8 D_800F1330[];
extern u8 D_800E88B0[];
void osSendMesg(void *, void *, s32);
void func_801B3284(void);

void func_801B3224(void) {
    u8 *temp_a1;

    temp_a1 = gEventTimer + 0x120;
    *(s16 *)(temp_a1 + 2) = 0;
    *(u8 **)(temp_a1 + 0x20) = D_800E88B0;
    *(s16 *)temp_a1 = 0xD;
    osSendMesg(D_800F1330, temp_a1, 1);
    *(void **)gEventTimer = func_801B3284;
}
