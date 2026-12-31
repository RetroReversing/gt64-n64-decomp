extern f64 kInvDegreesPerTurnF64;
extern f64 kFullTurnDegreesWrapF64;

/* Wraps an angle in degrees into the 0..360 range. */ f64 wrapAngle360(f64 angle) {
    f64 temp_fa1;
    f64 turnBase;
    f64 wrapped;

    turnBase = (f64) ((s32) (angle * kInvDegreesPerTurnF64) * 0x168);
    wrapped = angle - turnBase;
    if (!(turnBase <= angle)) {
        wrapped = kFullTurnDegreesWrapF64 + wrapped;
    }
    return wrapped;
}
