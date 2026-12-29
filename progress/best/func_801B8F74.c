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
extern u16 D_800E8868;
extern u16 gRankCount;
extern s32 D_801C1594[3][8];
extern Table gEventLabelTable;
extern u16 padButtonsPressed;
extern MenuObj *gEventTimer;
extern s32 hudOptionFlags;
extern s16 carRanks[8];
extern u16 gEventSlotIds[8];
extern s32 carTimes[8];
extern const char *D_801C1610[];
extern const char *D_801C15F8[];
extern u16 D_8008EC10[];

extern char D_801CAED0[];
extern char D_801CAEDC[];
extern char D_801CAEEC[];
extern char D_801CAEF8[];
extern char D_801CAEFC[];
extern char D_801CAF00[];
extern char D_801CAF10[];
extern char D_801CAF14[];

void func_801B8F74(void) {
    Rows rows;
    s32 i;
    s32 alpha;
    s32 row;
    s32 t;
    s32 min;
    s32 sec;
    u16 idx;
    char buf[0x24];

    rows = D_801C1754;
    switch (gTextLanguage) {
    case 0:
        sprintf(buf, D_801CAED0, gRankCount, D_801C1594[gTextLanguage][D_800E8868]);
        queueTextDraw(buf, 0x2C, 0x3A, 0, 0);
        break;
    case 1:
        sprintf(buf, D_801CAEDC, gRankCount, D_801C1594[gTextLanguage][D_800E8868]);
        queueTextDraw(buf, 0x2C, 0x3A, 0, 0);
        break;
    case 2:
        sprintf(buf, D_801CAEEC, gRankCount, D_801C1594[gTextLanguage][D_800E8868]);
        queueTextDraw(buf, 0x2C, 0x3A, 0, 0);
        break;
    }
    queueDrawRecord(gEventLabelTable.title[gTextLanguage].str, gEventLabelTable.title[gTextLanguage].x, gEventLabelTable.title[gTextLanguage].y, 0, 0);
    queueDrawRecord(D_801CAEF8, 0x1C, 0x50, 8, 3);
    queueDrawRecord(gEventLabelTable.h1[gTextLanguage].str, gEventLabelTable.h1[gTextLanguage].x, gEventLabelTable.h1[gTextLanguage].y, 8, 3);
    queueDrawRecord(gEventLabelTable.h2[gTextLanguage].str, gEventLabelTable.h2[gTextLanguage].x, gEventLabelTable.h2[gTextLanguage].y, 8, 3);
    queueDrawRecord(gEventLabelTable.h3[gTextLanguage].str, gEventLabelTable.h3[gTextLanguage].x, gEventLabelTable.h3[gTextLanguage].y, 8, 3);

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
    for (i = 0; i < 8; i++) {
        idx = gEventSlotIds[i];
        row = carRanks[i] - gEventTimer->scroll;
        if ((row >= 0) && (row < 5)) {
            sprintf(buf, D_801CAEFC, carRanks[i] + 1);
            queueTextEntry(buf, 0x20, rows.y[row], 0, 3, alpha);
            queueGlyphDraw(D_801C1610[idx], 0x34, rows.y[row] + 2, 0xC, 3, alpha);
            t = carTimes[i];
            if (t != -1) {
                min = t / 60000;
                t -= min * 60000;
                sec = t / 1000;
                t -= sec * 1000;
                sprintf(buf, D_801CAF00, min, sec, t);
                queueTextEntry(buf, 0x50, rows.y[row], 0, 3, alpha);
            } else {
                queueGlyphDraw(gEventLabelTable.dash[gTextLanguage].str, gEventLabelTable.dash[gTextLanguage].x, rows.y[row], 0, 3, alpha);
            }
            queueGlyphDraw(D_801C1610[idx], 0xA0, rows.y[row] + 0xA, 0xA, 3, alpha);
            queueGlyphDraw(D_801C15F8[D_8008EC10[idx]], 0xA0, rows.y[row], 0xB, 3, alpha);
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
