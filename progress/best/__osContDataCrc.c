/* identical to __osContDataCrc in AEROGAUGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in 1080-decomp (matched), with its names changed by decompdecomp */
u8 __osContDataCrc(u8 *data)
{
    u8 temp;
    u8 temp2;
    int i;
    int j;
    temp = 0;
    for (i = 0; i <= 32; i++, data++)
    {
        for (j = 7; j >= 0; j--)
        {
            if (temp & 0x80)
                temp2 = 133;
            else
                temp2 = 0;
            temp <<= 1;
            if (i == 32)
                temp &= -1;
            else
                temp |= ((*data & (1 << j)) ? 1 : 0);
            temp ^= temp2;
        }
    }
    return temp;
}
