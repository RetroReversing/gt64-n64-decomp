f32 sinRadians(f32);
extern f64 D_800AB770;
extern f64 D_800AB778;
extern f64 D_800AB780;
extern f64 D_800AB788;
extern f64 D_800AB790;

/* Returns a sine-shaped offset for the gap between value and target: the gap is capped at maxGap, converted to degrees at 0.09 per unit, and the sine of that angle is scaled by 31.25. */ f64 sineOffsetForGap(f64 value, f64 target) {
    f64 gap;
    f64 maxGap;

    gap = value - target; maxGap = D_800AB770;
    if (maxGap <= gap) {
        gap = maxGap;
    }
    return (f64) sinRadians((f32) (((gap * D_800AB778) / D_800AB780) * D_800AB788)) * D_800AB790;
}
