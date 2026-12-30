/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
/* Returns rate * amount spread over the given seconds at 60 frames per second, or 0 when no time has passed. */ f64 computeTurnAngle(f64 rate, f64 amount, f64 seconds) {
    f64 angle;
    f64 denominator;

    denominator = seconds * 60.0;
    if (denominator == 0.0) {
        angle = 0.0;
    } else {
        angle = (rate * amount) / denominator;
    }
    return angle;
}
