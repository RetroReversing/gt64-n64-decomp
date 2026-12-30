#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x18]; s32 unk1C; u8 pad20[0x20]; f64 unk40; f64 unk48; } S0;
typedef struct { s16 unk0; s16 unk2; s16 unk4; u8 pad6[2]; u8 unk8[8]; } Sub;
extern S0 *gEventTimer;
extern s16 gNameEntryWidth, gNameEntryHeight, gNameEntryOriginX, gNameEntryOriginY;
extern u8 D_801CB461;
extern u8 D_801CB463;
extern u8 D_801C9040[][4][11];
extern u16 gTextLanguage;
void stepEventMenuCursor(void *, u8);
void moveMenuCursor(void *, u8);
s32 pollEventMenuInput(s32);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void tickEventTimerExit(void);

/* Runs the name-entry cursor for the timer record: moves the letter grid cursor, selects or deletes letters from the player 0 buttons, and updates the cursor display. */ void func_801BE744(void) {
    Sub *entry = (Sub *)((u8 *)gEventTimer + 0x120);
    s32 buttonResult;

    stepEventMenuCursor(entry, D_801CB461);
    moveMenuCursor(&entry->unk2, D_801CB463);
    buttonResult = pollEventMenuInput(0);
    if (buttonResult > 0) {
        if (entry->unk0 == gNameEntryWidth && entry->unk2 == gNameEntryHeight) {
            entry->unk4 = 4;
        } else {
            entry->unk4++;
        }
        if (entry->unk4 >= 4) {
            gEventTimer->unk1C = 0x7530;
            gEventTimer->unk0 = tickEventTimerExit;
        }
    } else if (buttonResult < 0) {
        entry->unk8[entry->unk4] = 0;
        entry->unk4--;
        if (entry->unk4 < 0) {
            entry->unk4 = 0;
        }
    }
    if (entry->unk4 >= 3) {
        entry->unk0 = gNameEntryWidth;
        entry->unk2 = gNameEntryHeight;
    }
    gEventTimer->unk40 = gNameEntryOriginX + entry->unk0 * 0x16;
    gEventTimer->unk48 = gNameEntryOriginY - entry->unk2 * 0x1A;
    entry->unk8[entry->unk4] = D_801C9040[gTextLanguage][entry->unk2][entry->unk0];
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

