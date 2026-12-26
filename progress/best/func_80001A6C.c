/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 func_80042118();
s32 func_80042118();
s32 osInvalDCache();
s32 osInvalICache();
extern s8 D_8011A598;

s32 func_80001A6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    if (D_8011A598 <= 0) {
        if (arg1 != 0) {
            osInvalICache(arg0, arg1, arg2, arg3);
        }
        if (arg3 != 0) {
            osInvalDCache(arg2, arg3);
        }

        if (arg7 != 0) {
            func_80042118(arg4, arg8);
func_80048EE0(arg6, arg7);
        }
        return arg8 + arg5;
    }
    return 0;
}
