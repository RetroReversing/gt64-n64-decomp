typedef struct {
    s32 glyph;
    s32 x;
    s32 y;
    u16 layer;
    s16 color;
    u16 alpha;
} DrawRecord;

extern u8 eventTimerBankIndex;
extern u16 eventTextQueueCount[];
extern DrawRecord eventTextQueue[][256];

void queueGlyphDraw(s32 glyph, s32 x, s32 y, u16 layer, s16 color, u16 alpha) {
    DrawRecord *entry = &eventTextQueue[eventTimerBankIndex][eventTextQueueCount[eventTimerBankIndex]];

    entry->glyph = glyph;
    entry->x = x;
    entry->y = y;
    entry->layer = layer;
    entry->color = color;
    entry->alpha = alpha;
    eventTextQueueCount[eventTimerBankIndex] += 1;
}
