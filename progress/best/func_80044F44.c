typedef struct {
    u8 pad00[0x5C];
    u32 base;
    u32 resultA;
    u32 originA;
    u32 resultB;
    u32 originB;
    u8 pad70[0x58];
    u16 validA;
    u16 validB;
} DecodeState;

u32 func_80044F44(DecodeState *state, const u8 *cursor) {
    u32 a = (cursor[2] << 8) + cursor[3];
    u32 base = cursor[1] + (cursor[0] << 8);
    u32 b;
    u32 highB;

    state->resultA = state->originA + a;
    state->validA = 1;
    highB = cursor[4];
    cursor += 5;
    b = (highB << 8) + *cursor;
    state->resultB = state->originB + b;
    state->validB = 1;
    return state->base + base;
}
