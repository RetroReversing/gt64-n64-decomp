typedef struct {
    u8 pad00[0x14];
    s32 handle;
    u8 pad18[8];
    u32 depth;
    u8 pad24[0xCB];
    u8 selectorA;
    u8 padF0[2];
    u8 selectorB;
    u8 padF3[0x2D];
} State;

s32 audioAllocChannel(s32, s32, s32, s32, s32, f32, u8);
extern s32 gAudioNumVoices;
extern State *gAudioChannels;

u8 *func_800450B8(State *state, u8 *cursor) {
    s32 value = *cursor++;
    s32 result;
    s32 i;
    State *entry;

    if (value >= 0x80) {
        value = *cursor++ + ((value & 0x7F) << 8);
    }
    result = audioAllocChannel(value, state->selectorA, state->selectorB, 0,
                         state->depth++, 0.0f, 0);
    state->depth--;
    if (result == 0) {
        return cursor;
    }
    entry = gAudioChannels;
    i = 0;
    if (gAudioNumVoices > 0) {
        do {
            i++;
            if (result == entry->handle) {
                entry->handle = state->handle;
            }
            entry++;
        } while (i < gAudioNumVoices);
    }
    return cursor;
}
