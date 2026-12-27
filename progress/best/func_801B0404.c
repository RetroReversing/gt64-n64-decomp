extern s32 D_8015FC40;
s32 func_801B0404(void) {
    s32 value = D_8015FC40;
    value = value - (value / 600000) * 600000;
    return value - (value / 10000) * 10000;
}
