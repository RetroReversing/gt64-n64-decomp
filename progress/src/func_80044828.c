s32 osSendMesg();
extern u8 rumbleSlotState[];
extern u8 gRumbleMsgQueue[];
extern u8 rumbleReqBuf[];

void func_80044828(void) {
    u16 i;
    u8 *temp_s1;
    u8 *temp_a1;

    for (i = 0; i < 4; i++) {
        temp_s1 = rumbleSlotState + i;
        if (*temp_s1 != 0) {
            temp_a1 = rumbleReqBuf + (i * 0xC);
            *(s16 *)temp_a1 = 0;
            *(s32 *)(temp_a1 + 4) = i;
            osSendMesg(gRumbleMsgQueue, temp_a1, 1);
            *temp_s1 -= 1;
        }
    }
}
