f64 calcDampedDeltaRatio(f64, f64, f64, f64);
extern f64 kMotionRatioDamping;
/* Returns a quarter of calcDampedDeltaRatio's ratio for value, scale and base, or 0 when value is 0. */ f64 calcMotionRatioQuarter(f64 value, f64 base, f64 scale) {

    f64 ratio;
    if (value != 0.0) {
        ratio = calcDampedDeltaRatio(value, scale, base, kMotionRatioDamping) / (f64)4;
    } else {
        ratio = 0.0f;
    }
    return ratio;
}
