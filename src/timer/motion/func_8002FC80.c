#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MotionState {
    u8 pad00[4];
    f32 *factor;
    u8 pad08[0xF8];
    f64 initialValue;
    f64 initialOffset;
    u8 pad110[0x10];
    f64 input;
    u8 pad128[0x30];
    f64 offset;
    f64 value;
    f64 nextValue;
    f64 output;
    s16 mode;
    u8 pad17A[0x86];
    s16 growing;
} MotionState;

extern f64 kMotionScaleSmallF64;
extern f64 kMotionGrowthScaleF64;
extern f64 kMotionValueMaxF64;
extern f64 kMotionDivisor3_6F64;
extern f64 kMotionOutputDivisorF64;

/* Advances a motion state one frame: in mode 1 the value grows (while growing) or drops by 160, clamped to the limit; otherwise it resets. The output is the scaled factor times the input. */ void func_8002FC80(MotionState *state) {
    f32 delta;
    f64 motionInput;
    if (state->mode == 1) {
        if (state->growing != 0) {
            delta = (f32)((kMotionScaleSmallF64 * state->value) * kMotionGrowthScaleF64);
            state->value += delta;
        } else {
            state->value -= 160.0;
        }
        if (kMotionValueMaxF64 <= state->value) {
            state->value = kMotionValueMaxF64;
        } else if (state->value < 0.0) {
            state->value = 0.0;
        }
        state->nextValue = state->value;
        state->offset = state->initialOffset;
    } else {
        state->offset = state->initialOffset;
        state->value = state->initialValue;
    }
        motionInput = state->input;
    state->output = (f64)*state->factor * (((motionInput * 4.0) / kMotionDivisor3_6F64) / kMotionOutputDivisorF64);
}


