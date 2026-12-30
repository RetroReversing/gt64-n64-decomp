#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { s32 v[5]; } OptionIconIds;
typedef struct { s16 v[11]; } OptionMaxIndex;
typedef struct { s32 v[11]; } OptionStartX;
typedef struct { s32 v[10]; } OptionLabelIds;
typedef struct {
    s32 state;              /* 0x000: menu state handler */
    u8 pad4[0x1E]; u16 menuLevel;   /* 0x022 */
    u8 pad24[0x52]; u16 selectedId; /* 0x076 */
    u8 pad78[0xA8]; s16 rowValues[16]; /* 0x120 */
    s16 rowSel;             /* 0x140 */
    u8 pad142[2];
    s16 savedValue;         /* 0x144 */
    s16 stepTimer;          /* 0x146 */
} MenuState;

extern OptionIconIds D_801C12EC;
extern OptionMaxIndex D_801C1300;
extern OptionStartX D_801C1318;
extern OptionLabelIds D_801C1344;
extern MenuState *gEventTimer;
extern char D_801CA4E8[];
extern char D_801CA4EC[];
extern char D_801CA4F0[];
extern char D_801CA4F4[];
void stepMenuCursorHorizontal(s16 *a0, u8 n, u8 c);
s32 pollEventMenuInput(s32 arg0);
void drawEventTimerMenu(s32 arg0, s32 arg1);
void updateEventTimerMenu(void);
void queueDrawRecord(s32, s32, s32, s32, s32);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Draws the selection row for the current menu item and handles its value step. */
void func_801B20FC(void) {
    OptionIconIds a = D_801C12EC;
    s32 level = gEventTimer->menuLevel;
    s32 row;
    OptionMaxIndex b;
    OptionStartX c;
    s32 step;
    s32 hiColor;
    s32 curX;
    s32 curValue;
    s32 i;

    row = gEventTimer->rowSel;
    drawEventTimerMenu(row, level);
    b = D_801C1300;
    c = D_801C1318;
    hiColor = level == 0 ? 3 : 4;
    stepMenuCursorHorizontal(&gEventTimer->rowValues[row], b.v[row], level);
    if (row == 1) {
        if (gEventTimer->rowValues[1] == 0) {
            queueDrawRecord((s32) D_801CA4E8, 0x3A, 0xC6, 0xE, hiColor);
            queueDrawRecord((s32) D_801CA4EC, 0x60, 0xC6, 0xE, 2);
        } else {
            queueDrawRecord((s32) D_801CA4F0, 0x3A, 0xC6, 0xE, 2);
            queueDrawRecord((s32) D_801CA4F4, 0x60, 0xC6, 0xE, hiColor);
        }
    } else if (row != 0xA) {
        curValue = gEventTimer->rowValues[row];
        curX = c.v[row];
        for (i = 0; i <= b.v[row]; i++) {
            queueDrawRecord(a.v[i], curX, 0xC6, 0xE, i == curValue ? hiColor : 2);
            curX += 0xE;
        }
    } else {
        OptionLabelIds e = D_801C1344;

        queueDrawRecord(e.v[gEventTimer->rowValues[10]], 0x32, 0xC8, 0xF, 2);
    }
    step = pollEventMenuInput(level);
    if (step != 0) {
        gEventTimer->stepTimer = 0;
        if (step > 0) {
            gEventTimer->state = (s32) updateEventTimerMenu;
        } else if (step < 0) {
            gEventTimer->rowValues[row] = gEventTimer->savedValue;
            gEventTimer->state = (s32) updateEventTimerMenu;
        }
    }
    if (gEventTimer->selectedId != 0xFFFF) {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}

