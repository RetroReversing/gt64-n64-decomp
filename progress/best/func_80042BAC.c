typedef union {
    u32 word;
    u16 halves[2];
    u8 bytes[4];
} StateFlags;

typedef struct {
    u32 words[3];
} Setting;

typedef struct {
    StateFlags flags;
    u8 pad04[4];
    f32 current;
    u8 pad0C[4];
    u32 count;
    Setting *setting;
    u8 phase;
    u8 lastPhase;
    u8 pad1A[2];
} State;

s32 func_80042CCC(s16, f32);
extern Setting D_80095A0C[];
extern u8 D_800E8837;
extern s16 D_800E884C;
extern u8 D_80199FF0[];

s32 func_80042BAC(s16 slot, s16 mode) {
    State *state;

    if (D_800E8837 & 1) {
        return -2;
    }
    if (slot >= 2) {
        return -2;
    }
    state = (State *)(D_80199FF0 + (0x60 + slot * (s32)sizeof(State)));
    if (state->flags.word >> 31) {
        return -1;
    }
    if (D_800E884C == 4) {
        mode = slot == 0 ? 0 : 2;
    }
    state->flags.bytes[0] |= 0x80;
    state->flags.bytes[0] &= 0xDF;
    state->flags.halves[0] |= 0x1FF0;
    state->flags.bytes[1] = (mode & 0xF) | (state->flags.bytes[1] & 0xFFF0);
    state->setting = &D_80095A0C[mode];
    state->count = 0;
    state->phase = 0;
    state->flags.bytes[2] = 0;
    state->lastPhase = 0;
    state->current = 0.0f;
    func_80042CCC(slot, 200.0f);
    return 0;
}
