f32 sinRadians(f32);
extern f64 kSineAngleHalfTurnDegF64;
extern f64 kPiForSineScaleF64;

/* Returns scale times sin(|angle|), with angle in degrees over a half turn (0 to 180). */ f64 scaleBySineOfAngle(f64 scale, f64 angle) {
    f64 sine;
    if (angle < 0.0) {
        angle = -angle;
    }
    sine = (f64) sinRadians((f32) ((angle / kSineAngleHalfTurnDegF64) * kPiForSineScaleF64));
    return scale * sine;
}
