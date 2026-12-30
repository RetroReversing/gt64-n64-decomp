/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern f64 D_800AB950;
extern f64 D_800AB958;

/* Scales a tuning value by a range and a fixed 1.08 / 9.6 / 4 factor, giving a quarter-step scaled result. */ f64 scaleByTuningQuarter(f64 range, f64 tuning) {
    return ((D_800AB950 * tuning * range) / D_800AB958) / 4.0;
}
