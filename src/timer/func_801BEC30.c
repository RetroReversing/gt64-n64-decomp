#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *glyph; s16 x; s16 unk06; } EventLabel;
extern EventLabel gEventTimerLabels[];
extern u16 gTextLanguage;
extern u16 gEventRecordFlags;
void queueDrawRecord(void *, s32, s32, s32, s32);

/* Draws the event timer's caption labels stacked from the top of the timer panel.
 * Each label sits at a y position that moves down as earlier labels are drawn. */
void func_801BEC30(void) {
    s32 labelY = 0x34;

    if (gEventRecordFlags & 4) {
        queueDrawRecord(gEventTimerLabels[gTextLanguage + 0xA2].glyph, gEventTimerLabels[gTextLanguage + 0xA2].x, labelY, 8, 3);
        labelY = 0x3C;
    }
    if (gEventRecordFlags & 0x100) {
        queueDrawRecord(gEventTimerLabels[gTextLanguage + 0xA5].glyph, gEventTimerLabels[gTextLanguage + 0xA5].x, labelY, 8, 3);
        labelY += 8;
    }
    if (gEventRecordFlags & 0x400) {
        queueDrawRecord(gEventTimerLabels[gTextLanguage + 0xA8].glyph, gEventTimerLabels[gTextLanguage + 0xA8].x, labelY, 8, 3);
        labelY += 8;
    }
    if (gEventRecordFlags & 8) {
        queueDrawRecord(gEventTimerLabels[gTextLanguage + 0xAB].glyph, gEventTimerLabels[gTextLanguage + 0xAB].x, labelY, 8, 3);
    } else if (gEventRecordFlags & 0x200) {
        queueDrawRecord(gEventTimerLabels[gTextLanguage + 0xAE].glyph, gEventTimerLabels[gTextLanguage + 0xAE].x, labelY, 8, 3);
    } else if (gEventRecordFlags & 0x800) {
        queueDrawRecord(gEventTimerLabels[gTextLanguage + 0xB1].glyph, gEventTimerLabels[gTextLanguage + 0xB1].x, labelY, 8, 3);
    }
}
