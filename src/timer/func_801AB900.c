#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern u8 gEventMenuSel[];
extern u16 D_80162CE8;
extern u16 D_801C0A10[];
extern u8 drawEventTimerTargetLabels[];
extern u8 updateEventMenu[];
void drawEventLabels(s32 a, s32 b);
s32 pollEventMenuInput(s32 a);
void eventTimerUpdateSprite(s32 a);
void insertEventTimerDrawEntry(void);

/* Event menu state update: draws the labels, polls menu input to confirm or switch state, and refreshes the selected entry's palette and sprite. */ void func_801AB900(void) {
    s32 menuInput;
    s32 cursor;
    u16 palette;

    eventTimerTarget = *(u8 **)(gEventTimer + 0xC);
    drawEventLabels(*(s32 *)(eventTimerTarget + 0x164) + 0x30, 0x40);
    if (*(s16 *)(eventTimerTarget + 0x160) != 0) {
        menuInput = pollEventMenuInput(0);
        if (menuInput != 0) {
            cursor = D_80162CE8;
            if (cursor == *(s16 *)(gEventMenuSel + 8)) {
                *(s16 *)(eventTimerTarget + 0x162) = -1;
                *(u32 *)gEventTimer = (u32)drawEventTimerTargetLabels;
            } else if (menuInput > 0) {
                *(s16 *)(gEventTimer + 0x120) = 0;
                *(s16 *)(eventTimerTarget + 0x162) = 1;
                *(u32 *)gEventTimer = (u32)updateEventMenu;
            } else {
                *(s16 *)(gEventMenuSel + 8) = cursor;
            }
        }
    }
    if (D_80162CE8 != *(s16 *)(gEventMenuSel + 8)) {
        palette = D_801C0A10[*(s16 *)(gEventMenuSel + 8)];
        if (palette != *(u16 *)(gEventTimer + 0x76)) {
            *(u16 *)(gEventTimer + 0x76) = palette;
            *(u8 *)(gEventTimer + 0x118) |= 0x80;
        }
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}

