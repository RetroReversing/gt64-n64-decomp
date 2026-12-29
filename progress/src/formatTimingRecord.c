typedef struct {
    u8 pad00[0x76];
    u16 record;
    u8 pad78[0xA0];
    u8 flags;
} OverlayState;

extern OverlayState *gEventTimer;
extern u16 D_801C07EA[];
void formatRaceTime(s32, s32);

void formatTimingRecord(u32 packedTime, char *output) {
    s32 selector;

    selector = (packedTime >> 24) & 0x7F;
    formatRaceTime(packedTime & 0xFFFFFF, (s32)output);
    if (selector != 0) {
        selector = (selector & 0xF) - 1;
        gEventTimer->record = D_801C07EA[selector + 1];
        gEventTimer->flags |= 0x80;
        return;
    }
    gEventTimer->record = 0xFFFF;
}
