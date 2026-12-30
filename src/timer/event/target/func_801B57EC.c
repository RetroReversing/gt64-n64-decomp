#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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
extern u16 gEventRowValues[11];
extern s32 D_801C11A4[6];

void queueTextDraw(const char *, s32, s32, u16, s16);
void drawEventMenuItems(s32, s32, s32, s32, s32, u16);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Draws the target panel's two short labels (colour depends on the primary selection flag) and its six menu rows, then queues the panel sprite. Does nothing unless the target is visible. */
void func_801B57EC(void) {
    ShortLabel leftLabel;
    ShortLabel rightLabel;
    u16 *selection;
    s32 rowY;
    s32 row;
    s32 primary;

    eventTimerTarget = gEventTimer->child;
    if (eventTimerTarget->visible > 0) {
        leftLabel = D_801C14A0;
        rightLabel = D_801C14A4;
        selection = gEventRowValues + 1;

        primary = gEventRowValues[0] == 0;
        if (primary) {
            queueTextDraw((const char *)leftLabel.text, 0xD0, 0x38, 0xD, 3);
            queueTextDraw((const char *)rightLabel.text, 0xF0, 0x38, 0xD, 2);
        } else {
            queueTextDraw((const char *)leftLabel.text, 0xD0, 0x38, 0xD, 2);
            queueTextDraw((const char *)rightLabel.text, 0xF0, 0x38, 0xD, 3);
        }

        rowY = 0x48;
        for (row = 0; row < 6; row++) {
            drawEventMenuItems(0, D_801C11A4[row], *selection++, 0xD0, rowY, 0xFF);
            rowY += 0x10;
        }

        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}
