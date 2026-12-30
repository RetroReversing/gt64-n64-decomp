#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuState1ABA98 {
    void (*update)(void);
    u8 unk04[8];
    struct MenuState1ABA98 *child;
    u8 unk10[0x66];
    u16 preview;
    u8 unk78[0xA0];
    u8 flags118;
    u8 unk119[7];
    s16 selection;
    u8 unk122[0x40];
    s16 response;
    s32 x;
} MenuState1ABA98;

typedef struct MenuHeading1ABA98 {
    s8 *text;
    s32 unk04;
} MenuHeading1ABA98;

typedef struct MenuMode1ABA98 {
    u8 unk00[8];
    s16 index;
} MenuMode1ABA98;

extern MenuState1ABA98 *gEventTimer;
extern MenuState1ABA98 *eventTimerTarget;
extern u16 gTextLanguage;
extern MenuHeading1ABA98 eventTimerNoLabels[];
extern MenuHeading1ABA98 eventTimerYesLabels[];
extern MenuMode1ABA98 gEventMenuSel;
extern u16 D_801C09F8[];
extern s16 gEventRecordId;

void drawEventLabels(s32, s32);
void stepEventMenuCursor(s32, u8);
void queueTextEntry(s8 *, s32, s32, s16, s16, u16);
s32 pollEventMenuInput(s32);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);
void drawEventTimerChoice(void);
void eventTimerPollMenu(void);

// Per-frame event menu update: draws the two options, previews the selected
// timer value, and moves to the chosen state when input is given.
void func_801ABA98(void) {
    s32 x;
    MenuState1ABA98 *timer;
    s32 preview;
    s32 input;

    eventTimerTarget = gEventTimer->child;
    x = eventTimerTarget->x + 0x30;
    drawEventLabels(x, 0x40);
    x += 0x80;
    stepEventMenuCursor((s32)&gEventTimer->selection, 1);
    queueTextEntry(eventTimerNoLabels[gTextLanguage].text, x, 0x60, 3, 5,
        gEventTimer->selection == 0 ? 0xFF : 0x40);
    queueTextEntry(eventTimerYesLabels[gTextLanguage].text, x + 0x40, 0x60, 3, 5,
        gEventTimer->selection != 0 ? 0xFF : 0x40);

    timer = gEventTimer;
    preview = timer->selection + gEventMenuSel.index * 2;
    preview = D_801C09F8[(u32)preview];
    if (preview != timer->preview) {
        timer->preview = preview;
        timer = gEventTimer;
        timer->flags118 |= 0x80;
    }
    input = pollEventMenuInput(0);
    if (input > 0) {
        eventTimerTarget->response = 1;
        timer = gEventTimer;
        gEventRecordId = timer->selection + gEventMenuSel.index * 2;
        timer->update = drawEventTimerChoice;
    } else if (input < 0) {
        eventTimerTarget->response = -1;
        gEventTimer->update = eventTimerPollMenu;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
