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

/* Appends one glyph draw request to the current event text queue bank. */ void queueGlyphDraw(s32 glyph, s32 x, s32 y, u16 layer, s16 color, u16 alpha) {
    DrawRecord *drawRecord = &eventTextQueue[eventTimerBankIndex][eventTextQueueCount[eventTimerBankIndex]];

    drawRecord->glyph = glyph;
    drawRecord->x = x;
    drawRecord->y = y;
    drawRecord->layer = layer;
    drawRecord->color = color;
    drawRecord->alpha = alpha;
    eventTextQueueCount[eventTimerBankIndex] += 1;
}
