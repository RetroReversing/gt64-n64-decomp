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

/* Reads a 6-byte big-endian record from the stream: a base offset plus two offsets, each added to its origin. Stores both results and marks them valid. Returns the base-relative address. */ u32 audioDecodeSampleOffsets(DecodeState *state, const u8 *cursor) {
    u32 base;
    u32 offset;

    base = *cursor++ << 8;
    base += *cursor++;
    offset = *cursor++ << 8;
    offset += *cursor++;
    state->resultA = state->originA + offset;
    state->validA = 1;
    offset = *cursor++ << 8;
    offset += *cursor;
    state->resultB = state->originB + offset;
    state->validB = 1;
    return state->base + base;
}
