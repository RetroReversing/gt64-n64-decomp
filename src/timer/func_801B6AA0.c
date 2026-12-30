#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u16 selector;
    u8 pad02[2];
    const u8 *payload;
} MenuChoice;

typedef struct {
    u8 pad00[0x74];
    u16 display;
    u8 pad76[0xD4];
    s16 ownerIndex;
} MenuChild;

typedef struct {
    u8 pad00[0xC];
    MenuChild *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[0x1C];
    f64 x;
    f64 y;
    u8 pad50[0x35];
    u8 opacity;
    u8 pad86[0x9A];
    MenuChoice choice;
} MenuOwner;

typedef struct {
    u16 value[4];
} MenuPositions;

typedef struct {
    s32 glyph;
    s16 x;
    s16 y;
} MenuLabel;

extern const MenuPositions D_801C156C;
extern const MenuLabel gEventTimerLabels[98][3];
extern MenuOwner *gEventTimer;
extern MenuChild *eventTimerTarget;
extern u16 gTextLanguage;
extern const char D_801CAB04[];
extern const char D_801CAB0C[];
extern const char D_801CAB14[];

int sprintf(char *, const char *, ...);
void copyEventTimerRowValues(const u8 *);
void queueTextEntry(const char *, s32, s32, u16, s16, u16);
void queueGlyphDraw(s32, s32, s32, u16, s16, u16);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Draws one row of the event timer menu: places it, shows the chosen value
 * for the active row, and draws the numbered label or the choice text. */
void func_801B6AA0(void) {
    char label[8];
    MenuPositions rowPositions;
    u16 alpha;
    MenuChoice *choice;
    s32 rowY;
    s32 labelX;

    rowPositions = D_801C156C;
    choice = &gEventTimer->choice;
    rowY = rowPositions.value[gEventTimer->index];
    gEventTimer->y = (f64)(0xD6 - rowY);
    eventTimerTarget = gEventTimer->child;
    if (eventTimerTarget->ownerIndex == (s32)gEventTimer->index) {
        eventTimerTarget->display = choice->selector;
        copyEventTimerRowValues(choice->payload);
        alpha = 0xFF;
    } else {
        alpha = 0x60;
    }

    switch (gTextLanguage) {
        case 0:
            sprintf(label, D_801CAB04, (s32)gEventTimer->index + 1);
            queueTextEntry(label, 0x30, rowY, 7, 3, alpha);
            labelX = 0x60;
            break;
        case 1:
            sprintf(label, D_801CAB0C, (s32)gEventTimer->index + 1);
            queueTextEntry(label, 0x30, rowY, 7, 3, alpha);
            labelX = 0x60;
            break;
        case 2:
            sprintf(label, D_801CAB14, (s32)gEventTimer->index + 1);
            queueTextEntry(label, 0x30, rowY, 7, 3, alpha);
            labelX = 0x68;
            break;
    }

    if (choice->selector == 0xFFFF) {
        queueGlyphDraw(gEventTimerLabels[20][gTextLanguage].glyph, labelX, rowY, 7, 3, alpha);
    } else {
        gEventTimer->x = (f64)(labelX + 0x36);
        gEventTimer->opacity = (u8)alpha;
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}

