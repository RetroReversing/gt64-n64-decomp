s32 func_801B3138(u16 *arg0) {
    u16 sum;
    u8 *p;
    u16 *data;
    u32 i;

    sum = arg0[0];
    sum += arg0[1];
    sum += arg0[2];
    sum += arg0[3];
    sum += arg0[5];
    sum += arg0[6];
    p = (u8 *)(arg0 + 8);
    for (i = 0; i < 0x67; i++, p++) {
        u8 b = *p;
        sum += b;
    }
    if ((sum ^ arg0[4]) != 0) {
        arg0[0] = 0xFFFF;
        arg0[1] = 0xFFFF;
        arg0[2] = 0xFFFF;
        arg0[3] = 0xFFFF;
        arg0[5] = 0xFFFF;
        arg0[6] = 0xFFFF;
        for (i = 0, data = arg0 + 8; i < 0x33; i++) {
            *data++ = 0xFFFF;
        }
        arg0[4] = 0;
        return 1;
    }
    return 0;
}
