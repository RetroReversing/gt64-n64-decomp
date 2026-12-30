/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
/* Stores value into dest only when mode is 1; always returns 0. */ s32 storeAudioValueIfMode1(s32 *dest, s32 mode, s32 value) {
    if (mode == 1) {
        *dest = value;
    }
    return 0;
}
