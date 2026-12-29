typedef struct {
    s32 glyph;
    s32 x;
    s32 y;
    u16 layer;
    s16 color;
    u16 alpha;
} DrawRecord;

extern u8 eventTimerBankIndex;
extern u16 D_8013F624[];
extern DrawRecord D_8013F628[][256];

void queueGlyphDraw(s32 glyph, s32 x, s32 y, u16 layer, s16 color, u16 alpha) {
    DrawRecord *entry = &D_8013F628[eventTimerBankIndex][D_8013F624[eventTimerBankIndex]];

    entry->glyph = glyph;
    entry->x = x;
    entry->y = y;
    entry->layer = layer;
    entry->color = color;
    entry->alpha = alpha;
    D_8013F624[eventTimerBankIndex] += 1;
}
