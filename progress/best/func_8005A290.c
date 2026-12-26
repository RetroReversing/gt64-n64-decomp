/* identical to func_800C2860 in F-ZERO X (local match library) (matched), with its names changed by decompdecomp */
s32 func_8005A290(void) {
    register u32 status = *(volatile u32*)0xA4800018;
    if (status & 3) {
        return 1;
    }
    return 0;
}

 

