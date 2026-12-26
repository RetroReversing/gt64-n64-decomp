/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 _Printf();
extern s32 func_80048D30;

s32 sprintf(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = _Printf(&func_80048D30, arg0, arg1, &arg2);
    if (temp_v0 >= 0) {
        *(s32 *)(arg0 + temp_v0) = 0;
    }
    return temp_v0;
}
