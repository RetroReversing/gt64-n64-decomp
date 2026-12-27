typedef struct {
    u32 limit;
    u32 position;
    u8 pad08[0x58];
    u8 *cursor;
    u8 pad64[0x64];
    u16 count;
    u8 padCA[0x25];
    u8 value;
} CursorState;

void func_80046C60(CursorState *state) {
    u8 byte;
    u8 final;
    u16 high;

    if (state->position < state->limit) {
        do {
            state->position += 0x100;
            state->count--;
            if (!state->count) {
                byte = *state->cursor++;
                if (byte >= 0x80) {
                    state->value = byte & 0x7F;
                    byte = *state->cursor++;
                    if (byte >= 0x80) {
                        high = (byte & 0x7F) << 8;
                        state->count = high;
                        final = *state->cursor++;
                        state->count = high + final + 2;
                    } else {
                        state->count = byte + 2;
                    }
                } else {
                    state->value = byte;
                    state->count = 1;
                }
            }
        } while (state->position < state->limit);
    }
}
