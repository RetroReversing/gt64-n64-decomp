extern u16 D_800E87E4;
extern s16 D_800E87E8[];
extern s16 D_800E87F0[];

s32 func_800017B4(u16 arg0, u16 arg1) {
    s32 n;
    n = D_800E87E4;
    if (n >= 4) {
        return 1;
    }
    if (arg1 == arg0) {
        return 1;
    }
    if (arg0 < arg1) {
        D_800E87E8[n] = (u16)(s16)arg0;
        D_800E87F0[n] = arg1;
    } else {
        D_800E87E8[n] = arg1;
        D_800E87F0[n] = arg0;
    }
    D_800E87E4 += 1;
    return 0;
}
