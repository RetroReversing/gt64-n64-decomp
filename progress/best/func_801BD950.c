typedef struct {
    u8 pad00[0x76];
    u16 record;
    u8 pad78[0xA0];
    u8 flags;
} OverlayState;

extern OverlayState *D_800DB5D0;
extern u16 D_801C07EA[];
void func_80021A58(s32, s32);

void func_801BD950(u32 packedTime_in, char *output) {
    u32 packedTime;
    s32 selector;
    OverlayState *state;
    packedTime = packedTime_in;

    selector = (packedTime >> 24) & 0x7F;
    packedTime &= 0xFFFFFF;
    func_80021A58(packedTime, (s32)output);
    if (selector != 0) {
        selector &= 0xF;
        selector--;
        D_800DB5D0->record = D_801C07EA[selector + 1];
        state = D_800DB5D0;
        state->flags |= 0x80;
        return;
    }
    D_800DB5D0->record = 0xFFFF;
}
