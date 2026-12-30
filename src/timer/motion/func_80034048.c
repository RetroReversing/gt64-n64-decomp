#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct IndexSource {
    u8 pad0[0x10];
    u16 index;
} IndexSource;

typedef struct MotionState {
    IndexSource *source;
    u8 pad4[0x10C];
    f64 input;
    u8 pad118[0x40];
    f64 value;
    u8 pad160[0x18];
    s16 mode;
    u8 pad17A[6];
    f64 scale;
} MotionState;

f64 calcMotionSpeed(f64, s32, s32);

/* Steps a motion state back down one mode per call: modes 3 and up apply a speed step and halve the scale, mode 2 drops to 1, and mode 1 returns to 0 once the value is within 1.0 of zero. */ void func_80034048(MotionState *state) {
    s16 mode = state->mode;
    f32 inputF32 = (f32)state->input;
    f64 value;
    f64 absValue;

    if (mode >= 3) {
        calcMotionSpeed((f64)inputF32, mode - 1, state->source->index);
        state->mode--;
        state->scale *= 0.5;
    } else if (mode == 2) {
        state->mode = 1;
    } else if (mode == 1) {
        value = state->value;
        if (value < 0.0) {
            absValue = -value;
        } else {
            absValue = value;
        }
        if (absValue <= 1.0) {
            state->mode = 0;
        }
    }
}

