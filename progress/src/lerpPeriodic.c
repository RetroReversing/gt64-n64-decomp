/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
/* Interpolates from one value to another over a repeating period, with time wrapped into that period; returns 0 when the period is zero. */ f64 lerpPeriodic(f64 from, f64 to, f64 time, f64 period) {
    if (period == 0.0) {
        return 0.0;
    }
    return (((to - from) * (time - ((f64) (s32) (time / period) * period))) / period) + from;
}
