#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuIconEntry {
    s32 id;
    s32 pad;
} MenuIconEntry;

typedef struct MenuNode {
    void (*update)(void);
    u8 pad04[8];
    struct MenuNode *child;
    u8 pad10[0xC];
    s32 state;
    u8 pad20[0x142];
    s16 result;
    s32 x;
} MenuNode;

typedef struct Config2CA0 {
    u8 pad00[0xA];
    s16 sel;
} Config2CA0;

typedef struct {
    u16 data[5];
} U16x5;

typedef struct {
    u16 data[3];
} U16x3;

typedef struct {
    u8 data[5];
} U8x5;

extern U16x5 D_801C0C90;
extern U16x3 D_801C0C9C;
extern U8x5 D_801C0CA4;
extern u16 D_801C0CAC;

extern MenuNode *gEventTimer;
extern MenuNode *eventTimerTarget;
extern u16 gEventTimerPan;
extern Config2CA0 gEventMenuSel;
extern u16 gTextLanguage;
extern MenuIconEntry D_80093850[][3];
extern u16 D_8015FD70[];
extern u16 D_801CB102;

void moveMenuCursor(s16 *, u8);
void stepEventMenuCursor(u16 *, u8);
s32 pollEventMenuInput(s32);
void *eventTimerAdd(void (*)(void), u32, s32);
void queueGlyphDraw(s32, s32, s32, u16, s16, u16);
void stopEventTimerAudio(void);
void updateSettingsScreen(void);

/* Per-frame update for the event menu screen: moves the cursor, draws the option icons and labels, syncs the flag shown for the selected option, and handles confirm (opens settings) or cancel. */
void func_801ABDF0(void) {
    U16x5 optionSfx = D_801C0C90;
    U16x3 optionFlagIdx = D_801C0C9C;
    U8x5 optionIconIdx = D_801C0CA4;
    u16 sp80[1];
    s32 selected;
    s32 x;
    s32 y;
    s32 i;
    s32 alpha;
    s32 colorOn;
    s32 colorOff;
    u16 *flagPtr;
    s32 input;
    u16 savedFlags;

    sp80[0] = D_801C0CAC;
    eventTimerTarget = gEventTimer->child;
    selected = gEventMenuSel.sel;
    if (!(gEventTimerPan & 0x80)) {
        moveMenuCursor(&gEventMenuSel.sel, 4);
        if (optionSfx.data[selected]) {
            stepEventMenuCursor(&D_8015FD70[optionFlagIdx.data[selected]], optionSfx.data[selected]);
        }
    }

    x = eventTimerTarget->x + 0x20;
    y = 0x40;
    for (i = 0; i < 5; i++, y += 0x20) {
        queueGlyphDraw(
            D_80093850[optionIconIdx.data[i]][gTextLanguage].id,
            x,
            y,
            4,
            9,
            (i == gEventMenuSel.sel) ? 0xFF : 0x60
        );
    }

    x += 0x80;
    y = 0x40;
    flagPtr = &D_8015FD70[1];
    i = 0;
    do {
        if (selected--) {
            alpha = 0x80;
        } else {
            alpha = 0xFF;
        }
        if (!*flagPtr) {
            colorOn = 5;
            colorOff = 9;
        } else {
            colorOn = 9;
            colorOff = 5;
        }
        switch (gTextLanguage) {
        case 0:
            queueGlyphDraw(D_80093850[0x9D][gTextLanguage].id, x + 0x20, y, 3, colorOn, alpha);
            queueGlyphDraw(D_80093850[0x9C][gTextLanguage].id, x + 0x40, y, 3, colorOff, alpha);
            break;
        case 1:
            queueGlyphDraw(D_80093850[0x9D][gTextLanguage].id, x + 0x38, y, 3, colorOn, alpha);
            queueGlyphDraw(D_80093850[0x9C][gTextLanguage].id, x + 0x58, y, 3, colorOff, alpha);
            break;
        case 2:
            queueGlyphDraw(D_80093850[0x9D][gTextLanguage].id, x + 0x20, y, 3, colorOn, alpha);
            queueGlyphDraw(D_80093850[0x9C][gTextLanguage].id, x + 0x40, y, 3, colorOff, alpha);
            break;
        }
        i++;
        y += 0x20;
        flagPtr++;
    } while (i < 2);

    if (selected--) {
        alpha = 0x80;
    } else {
        alpha = 0xFF;
    }
    if (!*flagPtr) {
        colorOn = 5;
        colorOff = 9;
    } else {
        colorOn = 9;
        colorOff = 5;
    }
    switch (gTextLanguage) {
    case 0:
        queueGlyphDraw(D_80093850[0xA8][gTextLanguage].id, x, y, 3, colorOn, alpha);
        queueGlyphDraw(D_80093850[0xA9][gTextLanguage].id, x + 0x40, y, 3, colorOff, alpha);
        break;
    case 1:
        queueGlyphDraw(D_80093850[0xA8][gTextLanguage].id, x + 0x10, y, 3, colorOn, alpha);
        queueGlyphDraw(D_80093850[0xA9][gTextLanguage].id, x + 0x50, y, 3, colorOff, alpha);
        break;
    case 2:
        queueGlyphDraw(D_80093850[0xA8][gTextLanguage].id, x, y, 3, colorOn, alpha);
        queueGlyphDraw(D_80093850[0xA9][gTextLanguage].id, x + 0x40, y, 3, colorOff, alpha);
        break;
    }

    savedFlags = gEventTimerPan;
    if ((*flagPtr != (savedFlags & 0x7F)) && !(savedFlags & 0x80)) {
        gEventTimerPan = *flagPtr | 0x80;
        eventTimerAdd(stopEventTimerAudio, 0x4FFF, 1);
    }

    input = pollEventMenuInput(0);
    if ((input > 0) && (gEventMenuSel.sel == 3)) {
        gEventTimer->state = 0;
        gEventTimer->update = updateSettingsScreen;
        D_801CB102++;
        return;
    }
    if (input) {
        if (gEventMenuSel.sel == 4) {
            eventTimerTarget->result = -1;
            return;
        }
        gEventMenuSel.sel = 4;
    }
}

