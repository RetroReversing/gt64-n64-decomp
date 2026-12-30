extern u8 *gEventTimer;
extern u16 D_800E8884;
extern s32 eventTimerMsgQueue;
extern s32 func_80006CE0;
s32 osSendMesg(s32 *, void *, s32);

void func_80006C84(void) {
    u8 *temp_a1;

    temp_a1 = gEventTimer + 0x120;
    *(u16 *)(temp_a1 + 2) = D_800E8884;
    *(s16 *)temp_a1 = 0xB;
    osSendMesg(&eventTimerMsgQueue, temp_a1, 1);
    *(s32 **)gEventTimer = &func_80006CE0;
}
