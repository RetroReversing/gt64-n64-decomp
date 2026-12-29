typedef struct { void *glyph; s16 x; s16 unk06; } EventLabel;
extern EventLabel gEventLabelTable[];
extern u16 gTextLanguage;
extern u16 gEventTimerFlags;
void queueDrawRecord(void *, s32, s32, s32, s32);

/* Draws the event timer's caption labels stacked from the top of the timer panel.
 * Each label sits at a y position that moves down as earlier labels are drawn. */
void drawEventTimerLabels(void) {
    s32 labelY = 0x34;

    if (gEventTimerFlags & 4) {
        queueDrawRecord(gEventLabelTable[gTextLanguage + 0xA2].glyph, gEventLabelTable[gTextLanguage + 0xA2].x, labelY, 8, 3);
        labelY = 0x3C;
    }
    if (gEventTimerFlags & 0x100) {
        queueDrawRecord(gEventLabelTable[gTextLanguage + 0xA5].glyph, gEventLabelTable[gTextLanguage + 0xA5].x, labelY, 8, 3);
        labelY += 8;
    }
    if (gEventTimerFlags & 0x400) {
        queueDrawRecord(gEventLabelTable[gTextLanguage + 0xA8].glyph, gEventLabelTable[gTextLanguage + 0xA8].x, labelY, 8, 3);
        labelY += 8;
    }
    if (gEventTimerFlags & 8) {
        queueDrawRecord(gEventLabelTable[gTextLanguage + 0xAB].glyph, gEventLabelTable[gTextLanguage + 0xAB].x, labelY, 8, 3);
    } else if (gEventTimerFlags & 0x200) {
        queueDrawRecord(gEventLabelTable[gTextLanguage + 0xAE].glyph, gEventLabelTable[gTextLanguage + 0xAE].x, labelY, 8, 3);
    } else if (gEventTimerFlags & 0x800) {
        queueDrawRecord(gEventLabelTable[gTextLanguage + 0xB1].glyph, gEventLabelTable[gTextLanguage + 0xB1].x, labelY, 8, 3);
    }
}
