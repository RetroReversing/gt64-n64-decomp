typedef struct MenuState {
    u8 pad00[0xC];
    struct MenuState *child;
    u8 pad10[0x64];
    s16 visible;
} MenuState;

typedef struct { s8 text[2]; } ShortLabel;

extern MenuState *gEventTimer;
extern MenuState *eventTimerTarget;
extern ShortLabel D_801C14A0;
extern ShortLabel D_801C14A4;
extern u16 D_801CB430[11];
extern s32 D_801C11A4[6];

void queueTextDraw(const char *, s32, s32, u16, s16);
void drawEventMenuItems(s32, s32, s32, s32, s32, u16);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

void func_801B57EC(void) {
    ShortLabel left;
    ShortLabel right;
    s32 *row;
    s32 *end;
    u16 *selection;
    s32 y;
    s32 primary;

    eventTimerTarget = gEventTimer->child;
    if (eventTimerTarget->visible > 0) {
        left = D_801C14A0;
        right = D_801C14A4;
        selection = D_801CB430 + 1;

        primary = D_801CB430[0] == 0;
        if (primary) {
            queueTextDraw((const char *)left.text, 0xD0, 0x38, 0xD, 3);
            queueTextDraw((const char *)right.text, 0xF0, 0x38, 0xD, 2);
        } else {
            queueTextDraw((const char *)left.text, 0xD0, 0x38, 0xD, 2);
            queueTextDraw((const char *)right.text, 0xF0, 0x38, 0xD, 3);
        }

        y = 0x48;
        end = D_801C11A4 + 6;
        for (row = D_801C11A4; ; ) {
            drawEventMenuItems(0, *row, *selection++, 0xD0, y, 0xFF);
            row++;
            y += 0x10;
            if (row == end) break;
        }

        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}
