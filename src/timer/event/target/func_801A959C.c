#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 b[4];
} Ids4;

typedef struct {
    u8 b[3];
} Ids3;

typedef struct {
    u8 b[2];
} Ids2;

typedef struct {
    const char *s[4];
} Str4;

typedef struct {
    s16 y[3];
} Y3;

typedef struct {
    const char *text;
    s16 x;
    s16 y;
} LabelEntry;

typedef struct {
    u8 pad00[0xC];
    void *child;
    u8 pad10[0x154];
    s32 baseX;
} NodeObj;

void queueTextEntry(const char *text, s32 x, s32 y, u16 layer, s16 color, u16 alpha);
void queueGlyphDraw(const char *text, s32 x, s32 y, u16 layer, s16 color, u16 alpha);

extern Ids4 D_801C0B34;
extern Ids3 D_801C0B38;
extern Ids2 D_801C0B3C;
extern Ids2 D_801C0B40;
extern Str4 D_801C0B44;
extern Y3 D_801C0B54;
extern Y3 D_801C0B5C;
extern Y3 D_801C0B64;

extern char D_801C9BDC[];
extern char D_801C9BE0[];

extern LabelEntry gEventTimerLabels[][3];
extern u16 gTextLanguage;
extern NodeObj *gEventTimer;
extern NodeObj *eventTimerTarget;
extern s16 D_80162CAC;
extern u16 D_8015FD80[3];

#define ENTRY(idx) (&gEventTimerLabels[idx][gTextLanguage])

/* Draws the event timer's target menu: four option rows with their labels, three header labels, a second row of labels, and the last row. The selected item in each group is drawn at full alpha. */
void func_801A959C(void) {
    s32 baseX;
    s32 i;
    s32 y;
    s32 x;
    s32 alpha;
    s32 x4;
    s32 alpha4;
    Ids4 rowIds;
    Ids3 headerIds;
    Ids2 lastIds;
    Ids2 unusedIds;
    Str4 rowLabels;
    s32 alpha2;
    Y3 headerY;
    Y3 rowY;
    Y3 lastY;

    rowIds = D_801C0B34;
    headerIds = D_801C0B38;
    lastIds = D_801C0B3C;
    unusedIds = D_801C0B40;
    rowLabels = D_801C0B44;

    eventTimerTarget = gEventTimer->child;
    baseX = eventTimerTarget->baseX;
    y = 0x48;
    for (i = 0; i < 4; i++) {
        if (i == D_80162CAC) {
            alpha = 0xFF;
        } else {
            alpha = 0x60;
        }
        queueGlyphDraw(ENTRY(rowIds.b[i])->text, baseX + 0x20, y, 4, 9, alpha);
        if ((gTextLanguage != 0) && (rowIds.b[i] == 0x8A)) {
            queueGlyphDraw(ENTRY(0xB0)->text, ENTRY(0xB0)->x + baseX + 0x20, y + 0x10, 4, 9, alpha);
            queueGlyphDraw(D_801C9BDC, baseX + 0x78, y + 8, 4, 9, alpha);
            y += 0x10;
        } else if (i < 3) {
            queueGlyphDraw(D_801C9BE0, baseX + 0x78, y, 4, 9, alpha);
        }
        y += 0x20;
    }

    if (D_80162CAC == 0) {
        alpha2 = 0xFF;
    } else {
        alpha2 = 0x80;
    }
    x = 0x90;
    for (i = 0; i < 3; i++, x += 0x30) {
        headerY = D_801C0B54;
        if (i == D_8015FD80[0]) {
            queueTextEntry(ENTRY(headerIds.b[i])->text, ENTRY(headerIds.b[i])->x + baseX + x - 8, headerY.y[gTextLanguage], 3, 5, alpha2);
        } else {
            queueTextEntry(ENTRY(headerIds.b[i])->text, ENTRY(headerIds.b[i])->x + baseX + x - 8, headerY.y[gTextLanguage] + 6, 0, 0, alpha2);
        }
    }

    if (D_80162CAC == 1) {
        alpha2 = 0xFF;
    } else {
        alpha2 = 0x80;
    }
    x = 0x80;
    for (i = 0; i < 4; i++, x += 0x20) {
        rowY = D_801C0B5C;
        if (i == D_8015FD80[1]) {
            queueTextEntry(rowLabels.s[i], baseX + x, rowY.y[gTextLanguage], 3, 5, alpha2);
        } else {
            queueTextEntry(rowLabels.s[i], baseX + x, rowY.y[gTextLanguage] + 6, 0, 0, alpha2);
        }
    }

    if (D_80162CAC == 2) {
        alpha4 = 0xFF;
    } else {
        alpha4 = 0x80;
    }
    lastY = D_801C0B64;
    i = D_8015FD80[2];
    x4 = baseX + 0x88;
    queueTextEntry(ENTRY(lastIds.b[i])->text, x4, lastY.y[gTextLanguage], 3, 5, alpha4);
}

