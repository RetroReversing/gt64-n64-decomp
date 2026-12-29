typedef struct LocalizedText {
    const char *text;
    s16 x;
    s16 y;
} LocalizedText;

typedef struct LongLabelMap {
    u32 words[2];
} LongLabelMap;

typedef struct ShortLabelMap {
    u8 rows[3];
} ShortLabelMap;

typedef struct LabelOwner {
    u8 pad00[0x120];
    char label[128];
} LabelOwner;

extern const LongLabelMap D_8008E744;
extern const ShortLabelMap D_8008E74C;
extern const LocalizedText gEventLabelTable[][3];
extern LabelOwner *gEventTimer;
extern u16 D_800E884E;
extern u16 D_800E8868;
extern u16 D_800E886A;
extern u16 gTextLanguage;
extern u16 D_8015FD84;
extern const char D_800AA6D0[];
extern const char D_800AA6D8[];
extern const char D_800AA6E4[];

void queueTextDraw(const char *, s32, s32, u16, s16);
int sprintf(char *, const char *, ...);

void func_8001167C(void) {
    const LocalizedText *entry;

    if (D_800E884E == 3) {
        LongLabelMap map = D_8008E744;
        u16 locale = gTextLanguage;
        u8 row;

        switch (locale) {
        case 0:
            sprintf(gEventTimer->label, D_800AA6D0, (int)D_800E886A);
            queueTextDraw(gEventTimer->label, 64, 80, 19, 0);
            locale = gTextLanguage;
            break;
        case 1:
            sprintf(gEventTimer->label, D_800AA6D8, (int)D_800E886A);
            queueTextDraw(gEventTimer->label, 64, 80, 19, 0);
            locale = gTextLanguage;
            break;
        case 2:
            sprintf(gEventTimer->label, D_800AA6E4, (int)D_800E886A);
            queueTextDraw(gEventTimer->label, 64, 80, 19, 0);
            locale = gTextLanguage;
            break;
        }
        row = ((const u8 *)&map)[D_800E8868 - 1];
        entry = &gEventLabelTable[row][locale];
        queueTextDraw(entry->text, entry->x, entry->y, 19, 0);
    } else {
        ShortLabelMap map = D_8008E74C;
        u16 locale = gTextLanguage;
        s32 selection = D_8015FD84;
        u8 row;

        entry = &gEventLabelTable[35][locale];
        queueTextDraw(entry->text, entry->x, entry->y, 19, 0);
        row = map.rows[selection];
        locale = gTextLanguage;
        entry = &gEventLabelTable[row][locale];
        queueTextDraw(entry->text, entry->x, entry->y, 19, 0);
    }
}
