typedef struct RenderEntries {
    s16 count;
    u8 pad02[6];
    void *items;
} RenderEntries;

typedef struct RenderState {
    u8 pad00[0x18];
    u32 flags;
    u8 pad1C[0x1C];
    f64 first;
    f64 second;
    u8 pad48[0x18];
    RenderEntries entries;
} RenderState;

typedef struct Owner {
    u8 pad00[0x3E8];
    RenderState *state;
} Owner;

typedef struct Scene {
    u8 pad00[0x22];
    u16 index;
    u8 pad24[0x1C];
    f64 first;
    u8 pad48[8];
    f64 second;
    u8 pad58[0x112];
    u16 current;
    u16 previous;
} Scene;

extern Scene *D_800DB5D0;
void func_8003EE1C(void *);

void func_800327A0(Owner *owner, u32 mask) {
    RenderState *state = owner->state;
    u32 word;

    state->flags &= 0x9FFFFFFF;
    state->flags |= mask;
    if (mask == 0x60000000) {
        u8 *bytes = (u8 *)&state->flags;
        bytes[0] = ((u8)(D_800DB5D0->index * 2) & 0x1E) | (bytes[0] & 0xFFE1);
    }

    state->first = D_800DB5D0->first;
    state->second = D_800DB5D0->second;
    func_8003EE1C(&state->entries);
    D_800DB5D0->previous = D_800DB5D0->current;
    word = state->flags;
    D_800DB5D0->current = word & 0x3FF;
}
