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

extern u8 gEventLabelTable[];
extern u16 gTextLanguage;
extern NodeObj *gEventTimer;
extern NodeObj *gTimerTarget;
extern s16 eventOptionCursor;
extern u16 eventOptionPos;
extern u16 D_8015FD8A;
extern u16 D_8015FD8C;
extern u16 gRaceFlagEnabled;

#define TBL(idx) (*(const char **)(gEventLabelTable + (((idx) * 4 - (idx)) << 3) + (gTextLanguage << 3)))

void func_801AACC0(void) {
    s32 baseX;
    s32 alpha;
    s32 i;
    s32 y;
    s32 x;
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

    gTimerTarget = gEventTimer->child;
    baseX = gTimerTarget->baseX;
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
    x = baseX + 0xA8;
    for (i = 0; i < 4; i++, x += 0x18) {
        p = sp68.s[i];
        if (i == eventOptionPos) {
            queueTextEntry(p, x, 0x48, 3, 5, alpha);
        } else {
            queueTextEntry(p, x, 0x50, 0, 0, alpha);
        }
    }

    alpha = (eventOptionCursor == 1) ? 0xFF : 0x80;
    y = 0x60;
    x = baseX + 0xB0;
    queueGlyphDraw(TBL(sp7C.b[D_8015FD8A]), x, y, 3, 5, alpha);

    y += 0x18;
    alpha = (eventOptionCursor == 2) ? 0xFF : 0x80;
    val = D_8015FD8C;
    if (val == 9) {
        queueTextEntry(*(const char **)(gEventLabelTable + 0xED0 + gTextLanguage * 8), x, y, 3, 5, alpha);
    } else if (val < 9) {
        switch (gTextLanguage) {
        case 0:
            sprintf(sp58, D_801C9BF8, 9 - val);
            queueTextEntry(sp58, x, y, 3, 5, alpha);
            break;
        case 1:
            sprintf(sp58, D_801C9C08, 9 - val);
            queueTextEntry(sp58, x, y, 3, 5, alpha);
            break;
        case 2:
            sprintf(sp58, D_801C9C18, 9 - val);
            queueTextEntry(sp58, x, y, 3, 5, alpha);
            break;
        }
    } else {
        switch (gTextLanguage) {
        case 0:
            sprintf(sp58, D_801C9C2C, val - 9);
            queueTextEntry(sp58, x, y, 3, 5, alpha);
            break;
        case 1:
            sprintf(sp58, D_801C9C3C, val - 9);
            queueTextEntry(sp58, x, y, 3, 5, alpha);
            break;
        case 2:
            sprintf(sp58, D_801C9C4C, val - 9);
            queueTextEntry(sp58, x, y, 3, 5, alpha);
            break;
        }
    }

    y += 0x28;
    alpha = (eventOptionCursor == 3) ? 0xFF : 0x80;
    if (gRaceFlagEnabled == 0) {
        queueTextEntry(TBL(sp78.b[0]), x, y, 3, 5, alpha);
        queueTextEntry(TBL(sp78.b[1]), baseX + 0xD0, y + 8, 0, 0, alpha);
    } else {
        queueTextEntry(TBL(sp78.b[0]), x, y + 8, 0, 0, alpha);
        queueTextEntry(TBL(sp78.b[1]), baseX + 0xD0, y, 3, 5, alpha);
    }
}
