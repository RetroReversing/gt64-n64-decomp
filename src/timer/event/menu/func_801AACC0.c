#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    const char *text;
    s16 x;
    s16 y;
} LangEntry;

typedef struct {
    u8 pad00[0xC];
    void *child;
    u8 pad10[0x154];
    s32 baseX;
} NodeObj;

typedef struct {
    u8 b[6];
} RowIds;

typedef struct {
    u8 b[3];
} Pair3;

typedef struct {
    u8 b[2];
} Pair2;

typedef struct {
    const char *s[4];
} Str4;

void queueTextEntry(const char *text, s32 x, s32 y, u16 layer, s16 color, u16 alpha);
void queueGlyphDraw(const char *text, s32 x, s32 y, u16 layer, s16 color, u16 alpha);
s32 sprintf(char *dst, const char *fmt, ...);

extern RowIds D_801C0C34;
extern Pair3 D_801C0C3C;
extern Pair2 D_801C0C40;
extern Str4 D_801C0C44;

extern char D_801C9BF4[];
extern char D_801C9BF8[];
extern char D_801C9C08[];
extern char D_801C9C18[];
extern char D_801C9C2C[];
extern char D_801C9C3C[];
extern char D_801C9C4C[];

extern LangEntry gEventTimerLabels[][3];
extern u16 gTextLanguage;
extern NodeObj *gEventTimer;
extern NodeObj *eventTimerTarget;
extern s16 eventOptionCursor;
typedef struct { u16 pos; u16 a; u16 b; u16 c; } Opts;
extern Opts eventOptionPos;

#define TBL(idx) (gEventTimerLabels[idx][gTextLanguage].text)

/* Draws the event timer options menu: five rows, the cursor-highlighted option, and the localized value text. */ void func_801AACC0(void) {
    s32 i;
    s32 baseX;
    s32 y;
    s32 x;
    s32 alpha;
    const char *p;
    RowIds sp80;
    Pair3 sp7C;
    Pair2 sp78;
    Str4 sp68;
    char sp58[16];
    u16 val;

    sp80 = D_801C0C34;
    sp7C = D_801C0C3C;
    sp78 = D_801C0C40;
    sp68 = D_801C0C44;

    eventTimerTarget = gEventTimer->child;
    baseX = eventTimerTarget->baseX;
    y = 0x48;
    for (i = 0; i < 5; i++) {
        alpha = ((i == eventOptionCursor) ? 0xFF : 0x60) & 0xFFFF;
        queueGlyphDraw(TBL(sp80.b[i]), baseX + 0x20, y, 4, 9, alpha);
        if (i == 3) {
            y += 0x10;
            queueGlyphDraw(TBL(sp80.b[5]), baseX + 0x20, y, 4, 9, alpha);
        }
        if (i < 4) {
            queueGlyphDraw(D_801C9BF4, baseX + 0x9C, y, 4, 9, alpha);
        }
        y += 0x18;
    }

    alpha = (eventOptionCursor == 0) ? 0xFF : 0x80;
    x = 0xA8;
    y = 0x48;
    for (i = 0; i < 4; i++, x += 0x18) {
        if (i == eventOptionPos.pos) {
            queueTextEntry(sp68.s[i], baseX + x, y, 3, 5, alpha);
        } else {
            queueTextEntry(sp68.s[i], baseX + x, y + 8, 0, 0, alpha);
        }
    }

    y += 0x18;
    alpha = (eventOptionCursor == 1) ? 0xFF : 0x80;
    x = baseX + 0xB0;
    i = eventOptionPos.a;
    queueGlyphDraw(TBL(sp7C.b[i]), x, y, 3, 5, alpha);

    y += 0x18;
    alpha = (eventOptionCursor == 2) ? 0xFF : 0x80;
    i = eventOptionPos.b;
    if (i == 9) {
        queueTextEntry(gEventTimerLabels[0x9E][gTextLanguage].text, x, y, 3, 5, alpha);
    } else if (i < 9) {
        i = 9 - i;
        switch (gTextLanguage) {
        case 0:
            sprintf(sp58, D_801C9BF8, i);
            queueTextEntry(sp58, x, y, 3, 5, alpha);
            break;
        case 1:
            sprintf(sp58, D_801C9C08, i);
            queueTextEntry(sp58, x, y, 3, 5, alpha);
            break;
        case 2:
            sprintf(sp58, D_801C9C18, i);
            queueTextEntry(sp58, x, y, 3, 5, alpha);
            break;
        }
    } else {
        i = i - 9;
        switch (gTextLanguage) {
        case 0:
            sprintf(sp58, D_801C9C2C, i);
            queueTextEntry(sp58, x, y, 3, 5, alpha);
            break;
        case 1:
            sprintf(sp58, D_801C9C3C, i);
            queueTextEntry(sp58, x, y, 3, 5, alpha);
            break;
        case 2:
            sprintf(sp58, D_801C9C4C, i);
            queueTextEntry(sp58, x, y, 3, 5, alpha);
            break;
        }
    }

    y += 0x28;
    alpha = (eventOptionCursor == 3) ? 0xFF : 0x80;
    if (eventOptionPos.c == 0) {
        queueTextEntry(TBL(sp78.b[0]), x, y, 3, 5, alpha);
        queueTextEntry(TBL(sp78.b[1]), baseX + 0xD0, y + 8, 0, 0, alpha);
    } else {
        queueTextEntry(TBL(sp78.b[0]), x, y + 8, 0, 0, alpha);
        queueTextEntry(TBL(sp78.b[1]), baseX + 0xD0, y, 3, 5, alpha);
    }
}


