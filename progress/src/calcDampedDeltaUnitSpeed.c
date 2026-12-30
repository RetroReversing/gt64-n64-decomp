f64 calcDampedDeltaRatio(f64, f64, f64, f64);
extern f64 gDampingFactor2;

/* Damped delta at unit speed: calcDampedDeltaRatio(delta, 0, 1, gDampingFactor2), quartered. Returns 0 when delta is 0. */ f64 calcDampedDeltaUnitSpeed(f64 delta) {
    f64 result;

    if (delta != 0.0) {
        result = calcDampedDeltaRatio(delta, 0, 1.0, gDampingFactor2) / 4;
    } else {
        result = 0.0f;
    }
    return result;
}
