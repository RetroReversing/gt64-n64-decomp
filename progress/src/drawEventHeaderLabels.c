typedef struct {
    char *text;
    s16 x;
    s16 y;
} LabelItem;

typedef struct {
    u8 pad00[0x74];
    s16 m74;
    u8 pad76[0xAA];
    char name[0x20];
} Owner;

extern u16 gTextLanguage;
extern struct {
    u8 pad00[0x7B0];
    LabelItem items[1];
} gEventTimerLabels;
extern Owner *gEventTimer;
extern char D_801CB038[];
extern char D_801CB03C[];
extern char D_801CB040[];

void queueTextDraw(const char *, s32, s32, u16, s16);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Queues the event header: the language label, the per-language title, the player name, and the marker sprite when one is set. */ void drawEventHeaderLabels(void) {
    queueTextDraw(gEventTimerLabels.items[gTextLanguage].text, gEventTimerLabels.items[gTextLanguage].x, gEventTimerLabels.items[gTextLanguage].y, 6, 6);
    switch (gTextLanguage) {
    case 0:
        queueTextDraw(D_801CB038, 0x20, 0xA7, 0, 0);
        break;
    case 1:
        queueTextDraw(D_801CB03C, 0x20, 0xA7, 0, 0);
        break;
    case 2:
        queueTextDraw(D_801CB040, 0x1C, 0xA7, 0, 0);
        break;
    }
    queueTextDraw(gEventTimer->name, 0x38, 0xA0, 7, 3);
    if (gEventTimer->m74 != -1) {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}
