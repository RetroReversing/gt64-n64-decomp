s32 func_80044F44(char *arg0, u8 *arg1) {
    s32 base;

    base = (arg1[0] << 8) + arg1[1];
    *(s32 *)(arg0 + 0x60) = *(s32 *)(arg0 + 0x64) + ((arg1[2] << 8) + arg1[3]);
    *(s16 *)(arg0 + 0xC8) = 1;
    *(s32 *)(arg0 + 0x68) = *(s32 *)(arg0 + 0x6C) + ((arg1[4] << 8) + arg1[5]);
    *(s16 *)(arg0 + 0xCA) = 1;
    arg1 += 5;
    return *(s32 *)(arg0 + 0x5C) + base;
}
