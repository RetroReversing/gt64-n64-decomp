#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuDrawLabel1AB720 {
    s8 *text;
    s16 x;
    s16 y;
} MenuDrawLabel1AB720;

typedef struct MenuSelection1AB720 {
    u8 unk00[8];
    s16 selected;
} MenuSelection1AB720;

typedef struct MenuWideLabels1AB720 {
    u8 ids[7];
} MenuWideLabels1AB720;

typedef struct MenuShortLabels1AB720 {
    u8 ids[4];
} MenuShortLabels1AB720;

extern MenuDrawLabel1AB720 gEventTimerLabels[][3];
extern u16 gTextLanguage;
extern u16 gEepromRevOn;
extern u16 D_80162D78;
extern u16 D_80162CE8;
extern MenuSelection1AB720 gEventMenuSel;
extern MenuWideLabels1AB720 D_801C0C84;
extern MenuShortLabels1AB720 D_801C0C8C;
void queueTextDraw(s8 *, s32, s32, s16, s16);

/* Draws the event menu's label column, one row per label, stacking downwards from y; the selected row gets the highlight colour. */ void func_801AB720(s32 x, s32 y) {
    s32 row;
    MenuWideLabels1AB720 wideLabels;
    MenuShortLabels1AB720 shortLabels;
    u8 *labelIdPtr;
    u8 *labelIdList;

    wideLabels = D_801C0C84;
    shortLabels = D_801C0C8C;
    labelIdList = (gEepromRevOn == 0x1234 || D_80162D78 == 0x1234)
        ? wideLabels.ids : shortLabels.ids;
    for (row = 0, labelIdPtr = labelIdList; row <= D_80162CE8; row++, labelIdPtr++, y += 0x18) {
        if (row == gEventMenuSel.selected) {
            queueTextDraw(gEventTimerLabels[*labelIdPtr][gTextLanguage].text, x, y - 0xC, 3, 6);
        } else {
            queueTextDraw(gEventTimerLabels[*labelIdPtr][gTextLanguage].text, x, y - 0xC, 3, 9);
        }
    }
}

