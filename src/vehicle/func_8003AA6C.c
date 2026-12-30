#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct SceneState {
    u8 pad00[0x39C];
    f32 lateral;
    f32 longitudinal;
} SceneState;

void headingToVector(f64 *, f64 *, f64, f64);

// Turns a heading impulse (magnitude at an angle in degrees) into lateral and
// longitudinal components, then pushes each stored speed toward that impulse,
// never past it.
void func_8003AA6C(SceneState *state, f32 magnitude, f32 angle) {
    f64 lateralDelta;
    f64 longitudinalDelta;

    headingToVector(&lateralDelta, &longitudinalDelta, (f64)magnitude, (f64)angle);

    if (state->lateral >= 0.0f) {
        if (lateralDelta < 0.0) {
            state->lateral = (f32)((f64)state->lateral + lateralDelta);
        } else if ((f64)state->lateral < lateralDelta) {
            state->lateral = (f32)lateralDelta;
        }
    } else if (lateralDelta >= 0.0) {
        state->lateral = (f32)((f64)state->lateral + lateralDelta);
    } else if (lateralDelta < (f64)state->lateral) {
        state->lateral = (f32)lateralDelta;
    }

    if (state->longitudinal >= 0.0f) {
        if (longitudinalDelta < 0.0) {
            state->longitudinal = (f32)((f64)state->longitudinal + longitudinalDelta);
        } else if ((f64)state->longitudinal < longitudinalDelta) {
            state->longitudinal = (f32)longitudinalDelta;
        }
    } else if (longitudinalDelta >= 0.0) {
        state->longitudinal = (f32)((f64)state->longitudinal + longitudinalDelta);
    } else if (longitudinalDelta < (f64)state->longitudinal) {
        state->longitudinal = (f32)longitudinalDelta;
    }
}
