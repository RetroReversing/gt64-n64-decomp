extern u64 osClockRate;
extern s32 D_801A10F8;
extern s32 D_801A1118;
extern s32 D_801A1130;

extern s32 func_80053C10(void *mq, u8 address, u8 *buffer);
extern s32 osSetTimer(void *timer, u64 countdown, u64 interval, void *mq, void *msg);
extern s32 osRecvMesg(void *mq, void *msg, s32 flag);

s32 eepromWriteBlocks(void *mq, u8 address, u8 *buffer, s32 nbytes) {
    s32 ret = 0;

    while (nbytes > 0) {
        ret = func_80053C10(mq, address, buffer);
        if (ret != 0) {
            return ret;
        }
        nbytes -= 8;
        address++;
        buffer += 8;
        osSetTimer(&D_801A10F8, (u64)12000 * osClockRate / 1000000, 0, &D_801A1118, &D_801A1130);
        osRecvMesg(&D_801A1118, 0, 1);
    }
    return ret;
}
