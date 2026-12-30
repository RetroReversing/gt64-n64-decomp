extern f64 D_800AB558;
extern f64 D_800AB560;

/* Wraps an angle in degrees into the 0..360 range. */ f64 wrapAngle360(f64 angle) {
    f64 temp_fa1;
    f64 turnBase;
    f64 wrapped;

    turnBase = (f64) ((s32) (angle * D_800AB558) * 0x168);
    wrapped = angle - turnBase;
    if (!(turnBase <= angle)) {
        wrapped = D_800AB560 + wrapped;
    }
    return wrapped;
}
