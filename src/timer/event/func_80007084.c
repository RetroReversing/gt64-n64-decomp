#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuSelection {
    u8 pad00[2];
    s16 index;
} MenuSelection;

typedef struct MenuPayload {
    u8 pad00[0xC];
    s32 display;
    u8 pad10[0x14];
    MenuSelection selection;
} MenuPayload;

typedef struct MenuState {
    void (*step)(void);
    u8 pad04[0x11C];
    MenuPayload payload;
} MenuState;

typedef struct MenuTextEntry {
    const char *text;
    u8 pad04[4];
} MenuTextEntry;

void navigateMenuCursor(s16 *, u8, u8);
void eventTimerDrawResultList(s16);
void queueDrawRecord(const char *, s32, s32, u16, s16);
void eventTimerMenuTick(void);
void armEventTimerRangeWait(void);
extern MenuState *gEventTimer;
extern u16 gTextLanguage;
extern MenuTextEntry gEventMenuLabelA_Text[];
extern MenuTextEntry eventMenuDeletePromptTable[];
extern u16 gEventTimerPadIndex;
extern u8 D_800E8885;
extern u16 padButtonsPressed[];
extern s32 gControllerPakFileResults[];

/* Per-frame update for the event menu: runs the menu selection, draws the two menu labels while the display flag is set, and switches the menu's step when the matching button bits are pressed. */ void func_80007084(void) {
    MenuPayload *payload = &gEventTimer->payload;
    MenuSelection *selection;

    selection = &payload->selection;
    navigateMenuCursor(&selection->index, 15, D_800E8885);
    eventTimerDrawResultList(selection->index);
    if (payload->display > 0) {
        queueDrawRecord(gEventMenuLabelA_Text[gTextLanguage].text, 0x38, 0xCC, 0, 0);
        queueDrawRecord(eventMenuDeletePromptTable[gTextLanguage].text, 0x58, 0xD6, 0, 0);
    }

    if ((padButtonsPressed[gEventTimerPadIndex] & 0x8000) && (gControllerPakFileResults[selection->index] == 0)) {
        gEventTimer->step = eventTimerMenuTick;
    }
    if (padButtonsPressed[gEventTimerPadIndex] & 0x5000) {
        gEventTimer->step = armEventTimerRangeWait;
    }
}

