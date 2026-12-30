extern f32 D_80092470[];
extern f32 D_80092510;
extern f64 lerpPeriodic(f64, f64, f64, f64);

/* Scales a value by a curve factor: interpolates between table entries for values under 400, otherwise uses the table's last value. */ f64 scaleByCurveTable(f64 scale, f64 value) {
    f64 curveFactor;
    s32 segment;
    f64 from;
    f64 to;
    f32 *pair;

    segment = (s32)(value / 10.0);
    if (segment < 40) {
        pair = D_80092470 + segment;
        from = pair[0];
        to = pair[1];
        curveFactor = lerpPeriodic(from, to, value, 10.0f);
    } else {
        curveFactor = D_80092510;
    }
    return scale * curveFactor;
}
