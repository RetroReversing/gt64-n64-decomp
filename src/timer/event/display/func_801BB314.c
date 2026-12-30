#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { u16 v[8]; } A801C1830;
typedef struct { s32 v[8]; } B801C1840;
typedef struct { s32 str; s16 x; s16 y; } E80093850;
typedef struct { u8 pad0[0x120]; u16 unk120[16]; s16 unk140; } S800DB5D0;
extern A801C1830 D_801C1830;
extern B801C1840 D_801C1840;
extern B801C1840 D_801C1860;
extern S800DB5D0 *gEventTimer;
extern E80093850 gEventTimerLabels[][3];
extern u16 gTextLanguage;
extern s32 hudOptionFlags;
extern s16 carRanks[];
extern u16 gEventSlotIds[];
extern u16 gRankScores[];
extern s32 D_801C1610[];
extern u16 gRankCount;
extern u8 rankHistory[][8];
extern char D_801CB024[];
extern char D_801CB028[];
void queueDrawRecord(s32, s32, s32, s32, s32);
void queueGlyphDraw(s32, s32, s32, s32, s32, u16);
void queueTextEntry(void *, s32, s32, s32, s32, u16);
s32 sprintf(char *, const char *, ...);

/* Queues the rank table for the event timer results screen: the header labels, then one row per car with its rank glyph, its per-lap score glyphs and its total score. */
void func_801BB314(void) {
    A801C1830 rowY = D_801C1830;
    B801C1840 glyphIds = D_801C1840;
    B801C1840 scoreGlyphIds = D_801C1860;
    char buf[8];
    s32 i;
    s32 j;
    s32 x;
    s32 n;
    s32 color;
    s32 value;
    s32 *name;
    u8 *scores;
    u16 idx;
    u16 slot;
    s32 start;

    queueDrawRecord((s32)D_801CB024, 0x18, 0x50, 8, 3);
    queueDrawRecord(gEventTimerLabels[76][gTextLanguage].str, gEventTimerLabels[76][gTextLanguage].x, gEventTimerLabels[76][gTextLanguage].y, 8, 3);
    queueDrawRecord(gEventTimerLabels[77][gTextLanguage].str, gEventTimerLabels[77][gTextLanguage].x, gEventTimerLabels[77][gTextLanguage].y, 8, 3);
    j = gEventTimer->unk140;
    name = &glyphIds.v[j];
    x = 0xC0;
    for (i = 0; i < 6; i++) {
        queueDrawRecord(*name, x, 0x50, 8, 3);
        x += 0xC;
        name++;
    }
    queueDrawRecord(gEventTimerLabels[78][gTextLanguage].str, x, 0x50, 8, 3);
    color = hudOptionFlags & 8 ? 0xFF : 0x80;
    for (i = 0; i < 8; i++) {
        idx = gEventTimer->unk120[i];
        value = carRanks[i];
        queueGlyphDraw(glyphIds.v[value], 0x20, rowY.v[idx], 8, 3, color);
        x = 0xC0;
        j = 0;
        slot = gEventSlotIds[i];
        queueGlyphDraw(D_801C1610[slot], 0x2C, rowY.v[idx], 0xC, 3, color);
        queueGlyphDraw(D_801C1610[slot], 0x40, rowY.v[idx], 0xA, 3, color);
        start = gEventTimer->unk140;
        n = gRankCount - start;
        n = (n >= 7) ? 6 : n;
        if (n > 0) {
            scores = &rankHistory[i][start];
            do {
                value = *scores;
                if (value == 0) {
                    queueGlyphDraw(scoreGlyphIds.v[value], x - 2, rowY.v[idx], 8, 3, color);
                } else {
                    queueGlyphDraw(scoreGlyphIds.v[value], x, rowY.v[idx], 8, 3, color);
                }
                j++;
                x += 0xC;
                scores++;
            } while (j != n);
        }
        value = gRankScores[i];
        sprintf(buf, D_801CB028, value);
        if (value < 0x14 && value >= 0xA) {
            queueTextEntry(buf, 0x10E, rowY.v[idx], 8, 3, color);
        } else {
            queueTextEntry(buf, 0x10C, rowY.v[idx], 8, 3, color);
        }
        color = 0xFF;
    }
}

