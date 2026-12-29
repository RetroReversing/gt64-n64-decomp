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
extern const LocalizedText D_80093850[][3];
extern LabelOwner *D_800DB5D0;
extern u16 D_800E884E;
extern u16 D_800E8868;
extern u16 D_800E886A;
extern u16 D_80093790;
extern u16 D_8015FD84;
extern const char D_800AA6D0[];
extern const char D_800AA6D8[];
extern const char D_800AA6E4[];

void func_8000CD84(const char *, s32, s32, u16, s16);
int sprintf(char *, const char *, ...);

void func_8001167C(void) {
    const LocalizedText *entry;

    if (D_800E884E == 3) {
        LongLabelMap map = D_8008E744;
        u16 locale = D_80093790;
        u8 row;

        switch (locale) {
        case 0:
            sprintf(D_800DB5D0->label, D_800AA6D0, (int)D_800E886A);
            func_8000CD84(D_800DB5D0->label, 64, 80, 19, 0);
            locale = D_80093790;
            break;
        case 1:
            sprintf(D_800DB5D0->label, D_800AA6D8, (int)D_800E886A);
            func_8000CD84(D_800DB5D0->label, 64, 80, 19, 0);
            locale = D_80093790;
            break;
        case 2:
            sprintf(D_800DB5D0->label, D_800AA6E4, (int)D_800E886A);
            func_8000CD84(D_800DB5D0->label, 64, 80, 19, 0);
            locale = D_80093790;
            break;
        }
        row = ((const u8 *)&map)[D_800E8868 - 1];
        entry = &D_80093850[row][locale];
        func_8000CD84(entry->text, entry->x, entry->y, 19, 0);
    } else {
        ShortLabelMap map = D_8008E74C;
        u16 locale = D_80093790;
        s32 selection = D_8015FD84;
        u8 row;

        entry = &D_80093850[35][locale];
        func_8000CD84(entry->text, entry->x, entry->y, 19, 0);
        row = map.rows[selection];
        locale = D_80093790;
        entry = &D_80093850[row][locale];
        func_8000CD84(entry->text, entry->x, entry->y, 19, 0);
    }
}
