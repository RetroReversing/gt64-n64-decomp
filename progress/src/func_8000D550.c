/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s16 fadeState;
extern s32 fadeStep;
extern s32 fadeAlpha;

void func_8000D550(s32 arg0) {
    if ((fadeState == 0) || (fadeState == -4)) {
        fadeAlpha = 0xFF;
        fadeStep = arg0;
        fadeState = -1;
    }
}
