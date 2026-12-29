s32 osSendMesg();
extern u8 gRumbleStatus[];
extern u8 rumbleSlotState[];
extern u8 gRumbleMsgQueue[];
extern u8 rumbleReqBuf[];

s32 setRumbleMotor(s32 arg0, s32 arg1) {
    u8 *temp_v0;
    u8 *temp_a1;

    temp_v0 = gRumbleStatus + (arg1 * 0x18);
    if ((*(u32 *)temp_v0 >> 0x1C) == 0) {
        return 1;
    }
    if ((arg0 == 0) || (temp_v0[0] & 0xF)) {
        rumbleSlotState[arg1] = 3;
    } else {
        rumbleSlotState[arg1] = 0;
        temp_a1 = rumbleReqBuf + (arg1 * 0xC);
        *(s32 *)(temp_a1 + 4) = arg1;
        *(s16 *)temp_a1 = (s16)arg0;
        osSendMesg(gRumbleMsgQueue, temp_a1, 1, arg1);
    }
    return 0;
}
