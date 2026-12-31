extern f64 gDampedDeltaGain;
/* Damped ratio: (value - reference) * gDampedDeltaGain over (1 + damping) * scale; 0 when that divisor is 0. */
f64 calcDampedDeltaRatio(f64 value, f64 reference, f64 scale, f64 damping) {
    f64 result;
    f64 denom;

    denom = (1.0 + damping) * scale;
    if (denom == 0.0) {
        result = 0.0;
    } else {
        result = ((value - reference) * gDampedDeltaGain) / denom;
    }
    return result;
}
