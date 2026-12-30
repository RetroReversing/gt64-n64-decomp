#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union {
    s32 word;
    char bytes[4];
} SelectionValue;

typedef struct {
    s16 row;
    s16 column;
    s16 length;
    u8 pad[2];
    SelectionValue value;
} Selection;

typedef struct {
    u8 pad[0x1C];
    SelectionValue value;
} Child;

typedef struct {
    void (*update)(void);
    char pad_4[0x8];
    Child *child;
    char pad_10[0x30];
    f64 x;
    f64 y;
    char pad_50[0x26];
    s16 sprite;
    char pad_78[0xA0];
    u8 flags;
    char pad_119[0x7];
    Selection selection;
} Owner;

extern Owner *gEventTimer;
extern Child *eventTimerTarget;
extern u16 gTextLanguage;
extern s16 gNameEntryWidth, gNameEntryHeight, gNameEntryOriginX, gNameEntryOriginY;
extern char D_801CB0B8[], D_801C902C[];

void setupEventTimerLabelPlain(void), showEventTimerSubLabel(void), setupEventTimerLabelUpdate(void), startEventTimerLabel(void), beginEventTimerLabelLoadAlt(void), beginEventTimerLabelUpdate(void), tickEventTimerFade(void);
void *eventTimerAdd(void (*)(void), s32, s32);
void loadEventTimerLabel(void *);
void startEventFade(s32, s32, s32, s32);
s32 sprintf(char *, const char *, ...);

/* Sets up the name-entry screen: adds its callbacks, sets grid sizes and origin, and loads the entered name or a blank default. */ void func_801BE484(void) {
    Selection *selection;
    Child *child;
    s32 length;
    u8 *nameScan;

    eventTimerAdd(setupEventTimerLabelPlain, 0x5001, 0);
    eventTimerAdd(showEventTimerSubLabel, 0x5002, 0);
    eventTimerAdd(setupEventTimerLabelUpdate, 0x5010, 0);
    eventTimerAdd(startEventTimerLabel, 0x5011, 0);
    eventTimerAdd(beginEventTimerLabelLoadAlt, 0x5012, 0);
    selection = &gEventTimer->selection;
    if (gTextLanguage == 0) {
        gNameEntryWidth = 9;
        gNameEntryHeight = 3;
        gNameEntryOriginX = 45;
        gNameEntryOriginY = 112;
    } else {
        gNameEntryWidth = 10;
        gNameEntryHeight = 3;
        gNameEntryOriginX = 34;
        gNameEntryOriginY = 112;
    }
    eventTimerTarget = gEventTimer->child;
    child = eventTimerTarget;
    if ((u32)child->value.word == 0xFFFFFFFFU) {
        selection->length = 0;
        sprintf(selection->value.bytes, D_801CB0B8);
        selection->row = 0;
        selection->column = 0;
    } else {
        nameScan = (u8 *)child->value.bytes;
        length = 0;
        do {
            if (*nameScan == 0) {
                break;
            }
            length++;
            nameScan++;
        } while (length != 4);
        selection->length = length;
        selection->value.word = eventTimerTarget->value.word;
        eventTimerTarget->value.word = -1;
        selection->row = 9;
        selection->column = 3;
    }
    loadEventTimerLabel(D_801C902C);
    gEventTimer->x = gNameEntryOriginX + selection->row * 22;
    gEventTimer->y = gNameEntryOriginY - selection->column * 26;
    gEventTimer->sprite = 0xE5;
    gEventTimer->flags |= 0x80;
    eventTimerAdd(beginEventTimerLabelUpdate, 0x5020, 1);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    gEventTimer->update = tickEventTimerFade;
}

