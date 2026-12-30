#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u16 y[6];
} Rows;

typedef struct {
    const char *str;
    s16 x;
    s16 y;
} Label;

typedef struct {
    u8 pad0[0x678];
    Label h1[3];
    u8 pad1[0x18];
    Label h3[3];
    u8 pad2[0x18];
    Label title[3];
    Label h2[3];
    Label bestLap[3];
} Table;

typedef struct {
    u8 pad0[0x120];
    s16 scroll;
} MenuObj;

void queueTextDraw(const char *, s32, s32, u16, s16);
void queueTextEntry(const char *, s32, s32, u16, s16, u16);
void queueDrawRecord(const char *, s16, s16, u16, s16);
void queueGlyphDraw(const char *, s32, s32, u16, s16, u16);
s32 sprintf(char *, const char *, ...);

extern Rows D_801C1780;
extern u16 gTextLanguage;
extern u16 gRankLookupResult;
extern u16 D_800E886A;
extern s32 D_801C1594[3][8];
extern Table gEventTimerLabels;
extern u16 D_800F1410;
extern MenuObj *gEventTimer;
extern s32 D_800F1318;
extern s16 D_8015FC68[8];
extern u16 D_800E8858[8];
extern u32 D_8015FC48[8];
extern s32 D_801CB450;
extern const char *D_801C1610[];
extern const char *D_801C15F8[];
extern u16 gEventTimerShapeIndex[];
extern u16 D_800E8850;
extern u16 gBestLapOwner;
extern u32 D_8015FD24;
extern s16 D_8015FD1E;
extern s16 D_8015FC38;

extern char D_801CAF18[];
extern char D_801CAF24[];
extern char D_801CAF34[];
extern char D_801CAF40[];
extern char D_801CAF44[];
extern char D_801CAF48[];
extern char D_801CAF58[];
extern char D_801CAF64[];
extern char D_801CAF70[];
extern char D_801CAF7C[];
extern char D_801CAF8C[];
extern char D_801CAF9C[];
extern char D_801CAFAC[];
extern char D_801CAFBC[];
extern char D_801CAFC0[];

/**
 * Name, local rename, comment, folder.
 */
void func_801BA0AC(void) {
    Rows rows;
    s32 entryIndex;
    s32 alpha;
    s32 rowIndex;
    s32 color;
    u16 slotId;
    u32 timeMs;
    s32 minutes;
    s32 seconds;
    char buf[0x20];
    s32 rank;

    rows = D_801C1780;
    switch (gTextLanguage) {
    case 0:
        sprintf(buf, D_801CAF18, D_800E886A, D_801C1594[gTextLanguage][gRankLookupResult]);
        queueTextDraw(buf, 0x2C, 0x3A, 0, 0);
        break;
    case 1:
        sprintf(buf, D_801CAF24, D_800E886A, D_801C1594[gTextLanguage][gRankLookupResult]);
        queueTextDraw(buf, 0x2C, 0x3A, 0, 0);
        break;
    case 2:
        sprintf(buf, D_801CAF34, D_800E886A, D_801C1594[gTextLanguage][gRankLookupResult]);
        queueTextDraw(buf, 0x2C, 0x3A, 0, 0);
        break;
    }

    queueDrawRecord(gEventTimerLabels.title[gTextLanguage].str, gEventTimerLabels.title[gTextLanguage].x, gEventTimerLabels.title[gTextLanguage].y, 0, 0);
    queueDrawRecord(D_801CAF40, 0x1C, 0x50, 8, 3);
    queueDrawRecord(gEventTimerLabels.h1[gTextLanguage].str, gEventTimerLabels.h1[gTextLanguage].x, gEventTimerLabels.h1[gTextLanguage].y, 8, 3);
    queueDrawRecord(gEventTimerLabels.h2[gTextLanguage].str, gEventTimerLabels.h2[gTextLanguage].x, gEventTimerLabels.h2[gTextLanguage].y, 8, 3);
    queueDrawRecord(gEventTimerLabels.h3[gTextLanguage].str, gEventTimerLabels.h3[gTextLanguage].x, gEventTimerLabels.h3[gTextLanguage].y, 8, 3);

    if ((D_800F1410 & 0x400) && (gEventTimer->scroll < 3)) {
        gEventTimer->scroll++;
    }
    if ((D_800F1410 & 0x800) && (gEventTimer->scroll > 0)) {
        gEventTimer->scroll--;
    }

    if (D_800F1318 & 8) {
        alpha = 0xFF;
    } else {
        alpha = 0x80;
    }

    for (entryIndex = 0; entryIndex < 8; entryIndex++) {
        slotId = D_800E8858[entryIndex];
        rank = D_8015FC68[entryIndex];
        rowIndex = rank - gEventTimer->scroll;
        if (((rowIndex > 0) && (rowIndex < 5)) || (rank == 0)) {
            if (rank == 0) {
                rowIndex = 0;
                color = 6;
            } else {
                color = 3;
            }
            sprintf(buf, D_801CAF44, rank + 1);
            queueTextEntry(buf, 0x20, rows.y[rowIndex], 0, color, alpha);
            queueGlyphDraw(D_801C1610[slotId], 0x34, rows.y[rowIndex] + 2, 0xC, color, alpha);
            timeMs = D_8015FC48[entryIndex];
            if (timeMs < 0x01000000U) {
                if (&rows.y[0] != &rows.y[rowIndex]) {
                    timeMs -= D_801CB450;
                }
                minutes = timeMs / 60000;
                timeMs -= minutes * 60000;
                seconds = timeMs / 1000;
                timeMs -= seconds * 1000;
                sprintf(buf, D_801CAF48, minutes, seconds, timeMs);
                queueTextEntry(buf, 0x50, rows.y[rowIndex], 0, color, alpha);
            } else {
                timeMs = (timeMs & 0xFF000000U) >> 24;
                switch (gTextLanguage) {
                case 0:
                    sprintf(buf, D_801CAF58, timeMs);
                    queueTextEntry(buf, 0x50, rows.y[rowIndex], 0, 3, alpha);
                    break;
                case 1:
                    sprintf(buf, D_801CAF64, timeMs);
                    queueTextEntry(buf, 0x50, rows.y[rowIndex], 0, 3, alpha);
                    break;
                case 2:
                    sprintf(buf, D_801CAF70, timeMs);
                    queueTextEntry(buf, 0x50, rows.y[rowIndex], 0, 3, alpha);
                    break;
                }
            }
            queueGlyphDraw(D_801C1610[slotId], 0xA0, rows.y[rowIndex] + 0xA, 0xA, color, alpha);
            slotId = gEventTimerShapeIndex[slotId];
            queueGlyphDraw(D_801C15F8[slotId], 0xA0, rows.y[rowIndex], 0xB, color, alpha);
        }
        alpha = 0xFF;
    }

    if ((D_800E8850 == gBestLapOwner) && !(D_800F1318 & 8)) {
        alpha = 0x80;
    }
    timeMs = D_8015FD24;
    minutes = timeMs / 60000;
    timeMs -= minutes * 60000;
    seconds = timeMs / 1000;
    timeMs -= seconds * 1000;
    sprintf(buf, D_801CAF7C, minutes, seconds, timeMs);
    queueTextEntry(buf, 0x50, 0xCC, 0, 3, alpha);
    slotId = gBestLapOwner;
    queueGlyphDraw(D_801C1610[slotId], 0x34, 0xCE, 0xC, 3, alpha);
    slotId = gEventTimerShapeIndex[slotId];
    queueGlyphDraw(D_801C15F8[slotId], 0xA0, 0xCC, 0xB, 3, alpha);
    switch (gTextLanguage) {
    case 0:
        sprintf(buf, D_801CAF8C, gEventTimerLabels.bestLap[gTextLanguage].str, D_8015FD1E + 1, D_8015FC38);
        queueTextEntry(buf, 0x20, 0xC4, 8, 3, alpha);
        break;
    case 1:
        sprintf(buf, D_801CAF9C, gEventTimerLabels.bestLap[gTextLanguage].str, D_8015FD1E + 1, D_8015FC38);
        queueTextEntry(buf, 0x20, 0xC4, 8, 3, alpha);
        break;
    case 2:
        sprintf(buf, D_801CAFAC, gEventTimerLabels.bestLap[gTextLanguage].str, D_8015FD1E + 1, D_8015FC38);
        queueTextEntry(buf, 0x20, 0xC4, 8, 3, alpha);
        break;
    }

    if (D_800F1318 & 8) {
        alpha = 0xFF;
    } else {
        alpha = 0x80;
    }
    if (gEventTimer->scroll > 0) {
        queueGlyphDraw(D_801CAFBC, 0x14, 0x70, 0, 0, alpha);
    }
    if (gEventTimer->scroll < 3) {
        queueGlyphDraw(D_801CAFC0, 0x14, 0xB2, 0, 0, alpha);
    }
}

