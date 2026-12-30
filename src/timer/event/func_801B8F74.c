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
    u8 pad0[0x660];
    Label title[3];
    Label h1[3];
    Label h2[3];
    Label h3[3];
    Label dash[3];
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

extern Rows D_801C1754;
extern u16 gTextLanguage;
extern u16 gRankLookupResult;
extern u16 gRankCount;
extern s32 D_801C1594[3][8];
extern Table gEventTimerLabels;
extern u16 padButtonsPressed;
extern MenuObj *gEventTimer;
extern s32 hudOptionFlags;
extern s16 carRanks[8];
extern u16 gEventSlotIds[8];
extern s32 carTimes[8];
extern const char *D_801C1610[];
extern const char *D_801C15F8[];
extern u16 gEventTimerShapeIndex[];

extern char D_801CAED0[];
extern char D_801CAEDC[];
extern char D_801CAEEC[];
extern char D_801CAEF8[];
extern char D_801CAEFC[];
extern char D_801CAF00[];
extern char D_801CAF10[];
extern char D_801CAF14[];

/* Draws the event standings screen: title and column headers, then up to five visible rows of rank, racer name, and lap time, with scroll arrows when more rows exist. */ void func_801B8F74(void) {
    Rows rows;
    s32 slot;
    s32 alpha;
    s32 rowIndex;
    s32 timeMs;
    s32 minutes;
    s32 seconds;
    u16 slotId;
    s32 *timePtr;
    char buf[0x20];

    rows = D_801C1754;
    switch (gTextLanguage) {
    case 0:
        sprintf(buf, D_801CAED0, gRankCount, D_801C1594[gTextLanguage][gRankLookupResult]);
        queueTextDraw(buf, 0x2C, 0x3A, 0, 0);
        break;
    case 1:
        sprintf(buf, D_801CAEDC, gRankCount, D_801C1594[gTextLanguage][gRankLookupResult]);
        queueTextDraw(buf, 0x2C, 0x3A, 0, 0);
        break;
    case 2:
        sprintf(buf, D_801CAEEC, gRankCount, D_801C1594[gTextLanguage][gRankLookupResult]);
        queueTextDraw(buf, 0x2C, 0x3A, 0, 0);
        break;
    }
    queueDrawRecord(gEventTimerLabels.title[gTextLanguage].str, gEventTimerLabels.title[gTextLanguage].x, gEventTimerLabels.title[gTextLanguage].y, 0, 0);
    queueDrawRecord(D_801CAEF8, 0x1C, 0x50, 8, 3);
    queueDrawRecord(gEventTimerLabels.h1[gTextLanguage].str, gEventTimerLabels.h1[gTextLanguage].x, gEventTimerLabels.h1[gTextLanguage].y, 8, 3);
    queueDrawRecord(gEventTimerLabels.h2[gTextLanguage].str, gEventTimerLabels.h2[gTextLanguage].x, gEventTimerLabels.h2[gTextLanguage].y, 8, 3);
    queueDrawRecord(gEventTimerLabels.h3[gTextLanguage].str, gEventTimerLabels.h3[gTextLanguage].x, gEventTimerLabels.h3[gTextLanguage].y, 8, 3);

    if ((padButtonsPressed & 0x400) && (gEventTimer->scroll < 3)) {
        gEventTimer->scroll++;
    }
    if ((padButtonsPressed & 0x800) && (gEventTimer->scroll > 0)) {
        gEventTimer->scroll--;
    }
    if (hudOptionFlags & 8) {
        alpha = 0xFF;
    } else {
        alpha = 0x80;
    }
    for (slot = 0; slot < 8; slot++) {
        slotId = gEventSlotIds[slot];
        rowIndex = carRanks[slot] - gEventTimer->scroll;
        if ((rowIndex >= 0) && (rowIndex < 5)) {
            sprintf(buf, D_801CAEFC, carRanks[slot] + 1);
            queueTextEntry(buf, 0x20, rows.y[rowIndex], 0, 3, alpha);
            queueGlyphDraw(D_801C1610[slotId], 0x34, rows.y[rowIndex] + 2, 0xC, 3, alpha);
            timePtr = &carTimes[slot];
            timeMs = *timePtr;
            if (timeMs != -1) {
                minutes = timeMs / 60000;
                timeMs -= minutes * 60000;
                seconds = timeMs / 1000;
                timeMs -= seconds * 1000;
                sprintf(buf, D_801CAF00, minutes, seconds, timeMs);
                queueTextEntry(buf, 0x50, rows.y[rowIndex], 0, 3, alpha);
            } else {
                queueGlyphDraw(gEventTimerLabels.dash[gTextLanguage].str, gEventTimerLabels.dash[gTextLanguage].x, rows.y[rowIndex], 0, 3, alpha);
            }
            queueGlyphDraw(D_801C1610[slotId], 0xA0, rows.y[rowIndex] + 0xA, 0xA, 3, alpha);
            slotId = gEventTimerShapeIndex[slotId];
            queueGlyphDraw(D_801C15F8[slotId], 0xA0, rows.y[rowIndex], 0xB, 3, alpha);
                }
        alpha = 0xFF;
    }
    if (!(hudOptionFlags & 8)) {
        alpha = 0x80;
    }
    if (gEventTimer->scroll > 0) {
        queueGlyphDraw(D_801CAF10, 0x14, 0x5A, 0, 0, alpha);
        }
    if (gEventTimer->scroll < 3) {
        queueGlyphDraw(D_801CAF14, 0x14, 0xB2, 0, 0, alpha);
    }
}

