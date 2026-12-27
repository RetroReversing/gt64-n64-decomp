typedef struct MotionCorrection {
    u8 pad00[0x198];
    f64 angle;
    u8 pad1A0[0x68];
    f32 step;
} MotionCorrection;

f64 func_800348FC(f64, f64);

void func_8003449C(MotionCorrection *state) {
    f32 step = state->step;
    s32 negativeStep = step < 0.0f;
    f64 angle = state->angle;
    s32 positiveAngle = 0.0 < angle;
    s32 positiveStep;
    s32 negativeAngle;
    if (negativeStep & positiveAngle) {
        f64 delta = (f64)step;
        state->angle = angle + (delta + delta);
        state->angle = func_800348FC(state->angle, 30.0);
        return;
    }

    positiveStep = 0.0f < step;
    negativeAngle = angle < 0.0;
    if (positiveStep & negativeAngle) {
        f64 delta = (f64)step;
        state->angle = angle + (delta + delta);
        state->angle = func_800348FC(state->angle, 30.0);
    }
}
