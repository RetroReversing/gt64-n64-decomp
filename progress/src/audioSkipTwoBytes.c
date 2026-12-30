/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
/* Skips a two-byte audio command parameter: returns the stream pointer advanced by 2. */ s32 audioSkipTwoBytes(s32 obj, s32 cmd) {
    return cmd + 2;
}
