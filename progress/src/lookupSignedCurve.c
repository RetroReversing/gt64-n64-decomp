f64 lerpPeriodic(f64, f64, f64, f64);
extern f32 D_80093188[];
extern f32 D_80093228;
extern f64 D_800AB920;

/* Looks up an odd-symmetric curve value: linearly interpolates a 41-entry table at |input| / 10 and returns a constant past the end of the table. */ f64 lookupSignedCurve(f64 input) {
    f64 lo;
    f64 hi;
    f64 *home = &input;
    s32 tableStep = (s32)(*home * D_800AB920);
    s32 tableIndex = tableStep;
    s32 sign = tableStep < 0 ? -1 : 1;
    f64 result;

    if (tableStep < 0) {
        tableIndex = (s32)(0U - (u32)tableStep);
    }
    if (tableIndex < 0x29) {
        lo = D_80093188[tableIndex];
        hi = D_80093188[tableIndex + 1];
        result = lerpPeriodic(lo, hi, *home, 10.0);
    } else {
        result = D_80093228;
    }
    result *= (f64)sign;
    return result;
}
