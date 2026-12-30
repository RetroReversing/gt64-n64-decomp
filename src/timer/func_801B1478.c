#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u16 unk120; } O;
typedef struct { void (*unk0)(void); u8 pad4[8]; O *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0xFC]; s16 unk120; s16 unk122; s16 unk124; s16 unk126; s16 unk128; s16 unk12A; s16 unk12C; s16 unk12E; s16 unk130; s16 unk132; s16 unk134; u8 pad136[0xA]; s16 unk140; u8 pad142; u8 unk143; } S0;
typedef struct { u8 pad0[0x120]; u16 unk120; } P;
typedef struct { s16 v[11]; } E;
extern S0 *gEventTimer;
extern P *eventTimerTarget;
extern E gEventTimerControllerRows[];
extern u16 padButtonsPressed[];
extern u8 D_801C11A3[];
void navigateMenuCursor(void *, u8, u8);
void stepMenuCursorHorizontal(void *, u8, u8);
void drawEventTimerStandings(s32, s32, s32);
void sfxStart(s32, s32, s32);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void eventStandingsTick(void);
void loadEventTimerControllerRow(void);

/* Draws the event standings for the current slot and, when a finishing result is shown, saves the car's record and advances or ends the standings state. */ void func_801B1478(void) {
    s32 index;

    index = gEventTimer->unk22 - 1;
    navigateMenuCursor(&gEventTimer->unk140, gEventTimer->unk143, index);
    if (gEventTimer->unk140 - 2 >= 0) {
        stepMenuCursorHorizontal(&(&gEventTimer->unk120)[gEventTimer->unk140 - 2], D_801C11A3[(gEventTimer->unk140 - 2) << 2], index);
    }
    drawEventTimerStandings(index, 0xFF, 0x80);
    eventTimerTarget = (P *)gEventTimer->unkC;
    if (eventTimerTarget->unk120 != 0xFF) {
        if (padButtonsPressed[index] & 0xC000) {
            if (gEventTimer->unk140 == 0) {
                E *record = &gEventTimerControllerRows[index];

                record->v[0] = gEventTimer->unk122;
                record->v[1] = gEventTimer->unk124;
                record->v[2] = gEventTimer->unk126;
                record->v[3] = gEventTimer->unk128;
                record->v[4] = gEventTimer->unk12A;
                record->v[5] = gEventTimer->unk12C;
                record->v[6] = gEventTimer->unk12E;
                record->v[7] = gEventTimer->unk130;
                record->v[8] = gEventTimer->unk132;
                record->v[9] = gEventTimer->unk134;
                eventTimerTarget->unk120 |= gEventTimer->unk22;
                gEventTimer->unk0 = eventStandingsTick;
            }
            if ((padButtonsPressed[index] & 0x8000) && gEventTimer->unk140 == 1) {
                gEventTimer->unk0 = loadEventTimerControllerRow;
            } else {
                gEventTimer->unk140 = 0;
            }
            sfxStart(4, 1, 0x80);
        }
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

