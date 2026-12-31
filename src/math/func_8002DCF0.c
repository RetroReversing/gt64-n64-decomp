#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
f32 sinRadians(f32); /* matched callee */
extern f64 kTiltCorrectionLimitDegF64;
extern f64 kTiltCorrectionPiF64;
extern f64 kTiltCorrectionPositiveGainF64;
extern f64 kTiltCorrectionNegativeGainF64;

/* Pulls value toward zero by 2.05625 * sin(|tiltAngleDeg|), with the angle clamped to 90 degrees. */ f64 func_8002DCF0(f64 tiltAngleDeg, f64 value, f64 arg2) {
    f32 sinTilt;
    f64 var_fa0;
    f64 correction;

    
    if (tiltAngleDeg < 0.0) {
        correction = -tiltAngleDeg;
    } else {
        correction = tiltAngleDeg;
    }
    if (kTiltCorrectionLimitDegF64 < correction) {
        tiltAngleDeg = kTiltCorrectionLimitDegF64;
    }
    if (tiltAngleDeg < 0.0) {
        correction = -tiltAngleDeg;
    } else {
        correction = tiltAngleDeg;
    }
    sinTilt = sinRadians((f32) ((f64) ((f32) correction / 180.0f) * kTiltCorrectionPiF64));
    if (value != 0.0) {
        if (value > 0.0) {
            correction = -((f64) sinTilt * kTiltCorrectionPositiveGainF64);
        } else {
            correction = (f64) sinTilt * kTiltCorrectionNegativeGainF64;
        }
        value += correction;
    }
    return value;
}

