#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*Callback)(void);

typedef struct {
    Callback callback;
    u8 pad04[0x150];
    s16 status;
    s16 cursor;
    s16 lower;
    s16 upper;
} OverlayState;

extern OverlayState *gEventTimer;
extern s32 gPadCount;
extern s16 D_80162CA6;
extern Callback D_80162D20;
extern Callback gEventMenuCallback;
void moveMenuCursor(s32, u8);
s32 pollEventMenuInput(s32);
void *eventTimerAdd(Callback, u32, s32);
void eventTimerStartEntrySlide(void);
void setupEventYesNoPrompt(void);
void beginEventConfirmSequence(void);
void beginEventStartPrompt(void);
void beginEventTimerEntryMenu(void);

/* Two-option event menu update: shows the cursor, polls input, and on confirm or cancel moves gEventTimer to the next state. */ void func_801A39B8(void) {
    s32 choice;

    if (gPadCount >= 2) {
        moveMenuCursor((s32)&D_80162CA6, 1);
    } else {
        D_80162CA6 = 1;
    }
    choice = pollEventMenuInput(0);
    if (choice > 0) {
        gEventTimer->lower = 0x4400;
        gEventTimer->upper = 0x44FF;
        eventTimerAdd(eventTimerStartEntrySlide, 0x4080, 1);
        gEventTimer->cursor = 0x150;
        gEventTimer->status = 1;
        if (D_80162CA6 == 0) {
            D_80162D20 = setupEventYesNoPrompt;
            gEventTimer->callback = beginEventConfirmSequence;
        } else {
            gEventMenuCallback = setupEventYesNoPrompt;
            gEventTimer->callback = beginEventStartPrompt;
        }
    } else if (choice < 0) {
        gEventTimer->lower = 0x4400;
        gEventTimer->upper = 0x44FF;
        gEventTimer->callback = beginEventTimerEntryMenu;
    }
}

