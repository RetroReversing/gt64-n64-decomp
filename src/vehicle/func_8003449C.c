#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct SteerState {
    u8 pad00[0x198];
    f64 angle;
    u8 pad1A0[0x68];
    f32 returnRate;
} SteerState;

f64 clampToBound(f64, f64);

/* Moves the steer angle toward zero at twice returnRate, clamped to +-30. */
void func_8003449C(SteerState *state) {
    if ((state->returnRate < 0.0f) & (0.0 < state->angle)) {
        state->angle += (f64)state->returnRate * 2.0;
        state->angle = clampToBound(state->angle, 30.0);
        return;
    }
    if ((0.0f < state->returnRate) & (state->angle < 0.0)) {
        state->angle += (f64)state->returnRate * 2.0;
        state->angle = clampToBound(state->angle, 30.0);
    }
}
