extern s32 gEventCountdown;
s32 func_801B0404(void) {
    s32 value = gEventCountdown;
    value = value - (value / 600000) * 600000;
    return value - (value / 10000) * 10000;
}
