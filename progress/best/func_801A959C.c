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

extern u8 gEventTimerLabels[];
extern u16 gTextLanguage;
extern NodeObj *gEventTimer;
extern NodeObj *eventTimerTarget;
extern s16 D_80162CAC;
extern u16 D_8015FD80;
extern u16 D_8015FD82;
extern u16 D_8015FD84;

#define ENTRY(idx) ((LabelEntry *)(gEventTimerLabels + ((idx) * 0x18) + (gTextLanguage * 8)))

void func_801A959C(void) {
    Ids4 spA0;
    Ids3 sp9C;
    Ids2 sp98;
    Ids2 sp94;
    Str4 sp84;
    Y3 sp78;
    Y3 sp70;
    Y3 sp68;
    s32 baseX;
    s32 i;
    s32 y;
    s32 x;
    u16 alpha;
    LabelEntry *e;

    spA0 = D_801C0B34;
    sp9C = D_801C0B38;
    sp98 = D_801C0B3C;
    sp94 = D_801C0B40;
    sp84 = D_801C0B44;

    eventTimerTarget = gEventTimer->child;
    baseX = eventTimerTarget->baseX;
    y = 0x48;
    for (i = 0; i < 4; i++) {
        alpha = (i == D_80162CAC) ? 0xFF : 0x60;
        queueGlyphDraw(ENTRY(spA0.b[i])->text, baseX + 0x20, y, 4, 9, alpha);
        if ((gTextLanguage != 0) && (spA0.b[i] == 0x8A)) {
            e = ENTRY(0xB0);
            y += 0x10;
            queueGlyphDraw(e->text, e->x + baseX + 9, y, 4, 0x10, alpha);
            queueGlyphDraw(D_801C9BDC, baseX + 0x78, y - 8, 4, 0x20, alpha);
        } else if (i < 3) {
            queueGlyphDraw(D_801C9BE0, baseX + 0x78, y, 4, 9, alpha);
        }
        y += 0x20;
    }

    x = 0x90;
    alpha = (D_80162CAC == 0) ? 0xFF : 0x80;
    for (i = 0; i < 3; i++, x += 0x30) {
        sp78 = D_801C0B54;
        e = ENTRY(sp9C.b[i]);
        if (i == D_8015FD80) {
            queueTextEntry(e->text, e->x + baseX + x - 8, sp78.y[gTextLanguage], 3, 5, alpha);
        } else {
            queueTextEntry(e->text, e->x + baseX + x - 8, sp78.y[gTextLanguage] + 6, 0, 0, alpha);
        }
    }

    alpha = (D_80162CAC == 1) ? 0xFF : 0x80;
    x = baseX + 0x80;
    for (i = 0; i < 4; i++, x += 0x20) {
        sp70 = D_801C0B5C;
        if (i == D_8015FD82) {
            queueTextEntry(sp84.s[i], x, sp70.y[gTextLanguage], 3, 5, alpha);
        } else {
            queueTextEntry(sp84.s[i], x, sp70.y[gTextLanguage] + 6, 0, 0, alpha);
        }
    }

    alpha = (D_80162CAC == 2) ? 0xFF : 0x80;
    sp68 = D_801C0B64;
    queueTextEntry(ENTRY(sp98.b[D_8015FD84])->text, baseX + 0x88, sp68.y[gTextLanguage], 3, 5, alpha);
}
