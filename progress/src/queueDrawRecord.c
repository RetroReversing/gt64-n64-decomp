typedef struct {
    s32 glyph;
    s32 x;
    s32 y;
    u16 layer;
    s16 color;
    u16 alpha;
    u16 pad12;
} DrawRecord;

extern u8 eventTimerBankIndex;
extern u16 D_8013F624[];
extern DrawRecord D_8013F628[][0x100];

void queueDrawRecord(s32 glyph, s32 x, s32 y, u16 layer, s16 color) {
    DrawRecord *entry = &D_8013F628[eventTimerBankIndex][D_8013F624[eventTimerBankIndex]];

    entry->glyph = glyph;
    entry->x = x;
    entry->y = y;
    entry->layer = layer;
    entry->color = color;
    entry->alpha = 0xFF;
    D_8013F624[eventTimerBankIndex] += 1;
}
