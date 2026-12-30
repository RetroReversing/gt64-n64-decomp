#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Moves steer by input, doubling it when pushing against the current steer or the opposing input; clamps to +/-30 and decays toward zero with no input. */
f64 func_800341D0(f32 input, f64 *steer, f64 opposingInput) {
    f64 absSteer;

    if (input < 0.0f) {
        if (*steer > 0.0) {
            input = (f32)((f64)input * 2.0);
        }
        if (opposingInput > 0.0) {
            input = (f32)((f64)input * 2.0);
        }
        *steer += (f64)input;
        absSteer = *steer < 0.0 ? -*steer : *steer;
        if (absSteer > 30.0) {
            *steer = -30.0;
        }
    } else if (input > 0.0f) {
        if (*steer < 0.0) {
            input = (f32)((f64)input * 2.0);
        }
        if (opposingInput < 0.0) {
            input = (f32)((f64)input * 2.0);
        }
        *steer += (f64)input;
        absSteer = *steer < 0.0 ? -*steer : *steer;
        if (absSteer > 30.0) {
            *steer = 30.0;
        }
    } else {
        *steer *= 0.8;
        absSteer = *steer < 0.0 ? -*steer : *steer;
        if (absSteer < 0.001) {
            *steer = 0.0f;
        }
    }
    return *steer;
}
