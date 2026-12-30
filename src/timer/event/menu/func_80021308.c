#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { s32 a[10]; } Arr40;
typedef struct { s32 a[5]; } Arr20;
typedef struct { s32 a[1]; } Arr4;

typedef struct {
    s32 glyph;
    s16 x;
    s16 pad;
} LabelEntry;

typedef struct {
    u8 pad0[6];
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u8 padC[6];
    u16 unk12;
    u8 pad14[2];
} Ent22;

typedef struct {
    void (*callback)(void);
    u8 pad4[0x18];
    s32 unk1C;
    u16 unk20;
    u16 unk22;
    u8 pad24[0x24];
    f64 unk48;
    u8 pad50[0xD0];
    s16 menu[8];
} EventTimer;

extern s32 eventTimerValueNames[];
extern s32 eventTimerChoiceGlyphs[];
extern Arr4 eventTimerRowLabelIds;
void queueGlyphDraw(s32, s32, s32, u16, s16, u16);
extern u16 padButtonsPressed[];
extern u16 gTextLanguage;
extern LabelEntry gEventTimerLabels[][3];
extern EventTimer *gEventTimer;
extern s16 eventTimerFlags[];
extern Ent22 eventTimerRecords[];
extern void eventTimerFree(void);

/* Settings menu tick for the event timer: moves the cursor and changes values from the pad, draws the rows, and on A saves the picks into the record and returns to eventTimerFree. */ void func_80021308(void) {
    Arr40 valueNames;
    Arr20 choiceNames;
    Arr4 rowLabelIds;
    s32 slot;
    s32 choiceCount;
    s32 valueIdx;
    s32 mode;
    s32 rowY;
    s32 row;
    s32 choice;
    s32 x;
    s32 color;
    s16 *menu;
    LabelEntry *labelEntry;

    valueNames = *(Arr40 *)eventTimerValueNames;
    choiceNames = *(Arr20 *)eventTimerChoiceGlyphs;
    rowLabelIds = eventTimerRowLabelIds;

    slot = gEventTimer->unk22 - 1;
    menu = gEventTimer->menu;
    if (padButtonsPressed[slot] & 0x800) {
        menu[0] -= 1;
        if (menu[0] < 0) {
            menu[0] = 3;
        }
    } else if (padButtonsPressed[slot] & 0x400) {
        menu[0] += 1;
        if (menu[0] >= 4) {
            menu[0] = 0;
        }
    }
    mode = menu[0];
    choiceCount = (mode == 3) ? menu[7] : 4;
    if (choiceCount != 0) {
        if (padButtonsPressed[slot] & 0x100) {
            menu[mode + 1] += 1;
            if (choiceCount < menu[mode + 1]) {
                menu[mode + 1] = 0;
            }
        }
        if (padButtonsPressed[slot] & 0x200) {
            menu[mode + 1] -= 1;
            if (menu[mode + 1] < 0) {
                menu[mode + 1] = choiceCount;
            }
        }
    }
    rowY = (s32)gEventTimer->unk48;
    for (row = 0; row < 3; row++) {
        x = 0x8C;
        color = (row == mode) ? 0xFF : 0x80;
        queueGlyphDraw(gEventTimerLabels[((u8 *)rowLabelIds.a)[row]][gTextLanguage].glyph, x, rowY - 2, 0, 0, color);
        for (choice = 0; choice < 5; choice++) {
            if (choice == menu[row + 1]) {
                queueGlyphDraw(choiceNames.a[choice], x, rowY + 8, 0xD, 3, color);
            } else {
                queueGlyphDraw(choiceNames.a[choice], x, rowY + 8, 0xD, 2, color);
            }
            x += 8;
        }
        rowY += 0x18;
    }
    color = (row == mode) ? 0xFF : 0x80;
    labelEntry = &gEventTimerLabels[((u8 *)rowLabelIds.a)[row]][gTextLanguage];
    queueGlyphDraw(labelEntry->glyph, labelEntry->x, rowY - 2, 0, 0, color);
    valueIdx = menu[6] + menu[row + 1];
    queueGlyphDraw(valueNames.a[valueIdx], 0x80, rowY + 8, 0xD, 2, color);

    if (padButtonsPressed[slot] & 0x8000) {
        eventTimerRecords[slot].unk6 = menu[1];
        eventTimerFlags[slot] = menu[4] + gEventTimer->unk1C;
        if (eventTimerFlags[slot] != 0) {
            eventTimerRecords[slot].unk12 = gEventTimer->unk1C + menu[5] + menu[4];
        } else {
            eventTimerRecords[slot].unk12 = menu[5] + 1;
        }
        if (eventTimerRecords[slot].unk12 >= 10) {
            eventTimerRecords[slot].unk12 = 0;
        }
        if (menu[2] != eventTimerRecords[slot].unk8 || menu[3] != eventTimerRecords[slot].unkA) {
            if (menu[2] != eventTimerRecords[slot].unk8) {
                eventTimerRecords[slot].unk8 = menu[2];
                eventTimerFlags[slot] |= 0x300;
            }
            if (menu[3] != eventTimerRecords[slot].unkA) {
                eventTimerRecords[slot].unkA = menu[3];
                eventTimerFlags[slot] |= 0xC00;
            }
        }
        eventTimerFlags[gEventTimer->unk22 - 1] |= 0x4000;
        gEventTimer->callback = eventTimerFree;
        return;
    }
    if (eventTimerFlags[gEventTimer->unk22 - 1] & 0x8000) {
        gEventTimer->callback = eventTimerFree;
    }
}

