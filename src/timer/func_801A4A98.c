#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuState1A4A98 {
    void (*next)(void);
    u8 unk04[0x18];
    s32 timer;
    u8 unk20[0x114];
    s16 selection;
    s16 previous;
    u8 unk138[0x20];
    s16 start;
    s16 end;
    s16 fade;
    u8 unk15E[2];
    s16 stage;
} MenuState1A4A98;

typedef struct MenuOptions1A4A98 {
    u8 unk00[0xE];
    s16 excluded;
    u8 unk10[6];
    s16 mode;
} MenuOptions1A4A98;

extern MenuState1A4A98 *gEventTimer;
extern MenuOptions1A4A98 gEventMenuSel;
s16 gEventSlotPool[14];

void moveMenuCursor(s16 *, u8);
s32 pollEventMenuInput(s32);
s32 addEventTimerRange(u16, u16);
void func_801A4C74(void);
void func_801A4DE4(void);
void initEventTimerSlideMenu(void);
void setupEventStartPrompt(void);

/* Sets up the event menu for the chosen mode, then picks the next menu state; a negative status shows the fallback screen. */
void func_801A4A98(void) {
    s32 result;
    s32 i;

    moveMenuCursor(&gEventMenuSel.mode, 2);
    gEventTimer->fade = 255;
    result = pollEventMenuInput(0);
    if (result > 0) {
        switch (gEventMenuSel.mode) {
        case 0:
            gEventTimer->next = func_801A4C74;
            gEventTimer->selection = gEventTimer->previous;
            gEventTimer->stage = 3;
            gEventTimer->fade = 0;
            break;
        case 1:
            gEventTimer->next = func_801A4DE4;
            for (i = 0; i < 14; i++) {
                gEventSlotPool[i] = i;
            }
            gEventSlotPool[gEventMenuSel.excluded] = -1;
            gEventTimer->selection = -1;
            gEventTimer->previous = 0;
            gEventTimer->stage = 2;
            gEventTimer->timer = 0;
            gEventTimer->fade = 0;
            break;
        case 2:
            gEventTimer->start = 0x4A00;
            gEventTimer->end = 0x4AFF;
            gEventTimer->fade = 255;
            gEventTimer->next = initEventTimerSlideMenu;
            break;
        }
    } else if (result < 0) {
        gEventTimer->start = 0x4A00;
        gEventTimer->end = 0x4AFF;
        addEventTimerRange(0x4A30, 0x4A3F);
        gEventTimer->next = setupEventStartPrompt;
    }
}
