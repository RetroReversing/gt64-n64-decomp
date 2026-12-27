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

extern f64 D_800AB590;
extern f64 D_800AB598;
extern f64 D_800AB5A0;
extern f64 D_800AB5A8;
extern f64 D_800AB5B0;

void func_8002FC80(MotionState *state) {
    f64 value;
    f64 scale;

    if (state->mode == 1) {
        if (state->growing != 0) {
            scale = D_800AB590;
            value = state->value;
            state->value = value + (f64)(f32)(value * scale * D_800AB598);
        } else {
            state->value -= 160.0;
        }

        if (D_800AB5A0 <= state->value) {
            state->value = D_800AB5A0;
        } else if (state->value < 0.0) {
            state->value = 0.0;
        }
        scale = state->initialOffset;
        state->nextValue = state->value;
        state->offset = scale;
    } else {
        state->offset = state->initialOffset;
        state->value = state->initialValue;
    }

    state->output = (f64)*state->factor * (((state->input * 4.0) / D_800AB5A8) / D_800AB5B0);
}
