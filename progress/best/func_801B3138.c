/* its saved C fitted to the target by autopilot */
s32 func_801B3138(u8 *arg0) {
    u32 sum;
    u8 *p;
    s32 i;
    s16 *w;

    sum = ((u16 *)arg0)[0] + ((u16 *)arg0)[1] + ((u16 *)arg0)[2] + ((u16 *)arg0)[3] + ((u16 *)arg0)[5] + ((u16 *)arg0)[6];
    sum &= 0xFFFF;
    p = arg0 + 0x10;
    for (i = 0; i < 0x67; p++, i++) {
        sum = (sum + *p) & 0xFFFF;
    }


        ((u16 *)arg0)[0] = 0xFFFF;
        ((u16 *)arg0)[1] = 0xFFFF;
        ((u16 *)arg0)[2] = 0xFFFF;
        ((u16 *)arg0)[3] = 0xFFFF;
        ((u16 *)arg0)[5] = 0xFFFF;
        ((u16 *)arg0)[6] = 0xFFFF;
        w = (s16 *)(arg0 + 0x10);
        for (i = 0; i < 0x33; i++) {
            w[i] = -1;
        }
        ((u16 *)arg0)[4] = 0;
        return 1;
    
    return 0;
}
