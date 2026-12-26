/* fitted from the matched look-alike func_80031320 (79% similar) by autopilot; 1385 with the settings that one is built with: ido-7.1 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712 */
s32 func_801B0404(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_t9;
    s32 temp_t0;

    temp_t9 = arg2 - (arg2 / arg3) * arg3;
    temp_t0 = (arg1 - arg0) * temp_t9;
    return (temp_t0 / arg3) + arg0;
}
