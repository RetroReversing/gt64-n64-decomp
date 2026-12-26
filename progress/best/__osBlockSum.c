/* Same-name source lead: __osBlockSum in I.S.S.98; verified ROM source. Destination verification required. */
/* adapted from similar verified C in func_802DCA1C in Shadowman (matched), with its names changed by decompdecomp */
s32 __osContRamRead(s32, s32, u16, s32 *);
s32 __osSumcalc(s32 *, s32);
s32 __osPfsSelectBank(void *);

s32 __osBlockSum(void *arg0, u8 arg1, u16 *arg2, s8 arg3) {
    s32 sp10[8];
    s32 i;
    s32 r;

    arg1 &= 0xFF;
    *(s8 *)((char *)arg0 + 0x65) = arg3;
    r = __osPfsSelectBank(arg0);
    if (r != 0) {
        return r;
    }
    for (i = 0; i < 8; i++) {
        r = __osContRamRead(*(s32 *)((char *)arg0 + 4), *(s32 *)((char *)arg0 + 8), (arg1 * 8) + i, sp10);
        if (r != 0) {
            *(s8 *)((char *)arg0 + 0x65) = 0;
            __osPfsSelectBank(arg0);
            return r;
        }
        *arg2 += __osSumcalc(sp10, 0x20);
    }
    *(s8 *)((char *)arg0 + 0x65) = 0;
    return __osPfsSelectBank(arg0);
}
