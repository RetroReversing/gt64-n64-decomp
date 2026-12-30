#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s16 gEventTimerControllerRows;
extern s8 gEventMenuSel[];
extern s8 D_80162CB0[];
extern void *gEventTimer;
void setEventTimerCallback(s32, s32);
void stepEventMenuCursor(s32, u8);
s32 pollEventMenuInput(s32);
s32 addEventTimerRange(u16, u16);

void tickEventTimerFrameCountdown(void);
void initEventSlotDeck(void);
void beginEventTimerEntry(void);
void setupEventStartPrompt(void);
void enterEventTimerSetup(void);
void updateEventStartPrompt(void);
extern void (*eventConfirmEntryCallback)(void);
/* Event choice menu state: on confirm stores the choice and moves to the next event state; on cancel returns to the previous prompt. */ void func_801A4218(void) {
    s32 menuResult;

    stepEventMenuCursor((s32)D_80162CB0, 1);
    menuResult = pollEventMenuInput(0);
    if (menuResult > 0) {
        *(s16 *)((s8 *)gEventTimer + 0x158) = 0x4800;
        *(s16 *)((s8 *)gEventTimer + 0x15A) = 0x48FF;
        *(s16 *)((s8 *)gEventTimer + 0x15E) = 0xE;
        *(s16 *)((s8 *)gEventTimer + 0x160) = 2;
        *(s32 *)((s8 *)gEventTimer + 0x1C) = 0x3C;
        gEventTimerControllerRows = *(s16 *)(gEventMenuSel + 0x10);
        if (*(s16 *)gEventMenuSel == 0) {
            setEventTimerCallback((s32)tickEventTimerFrameCountdown, (s32)initEventSlotDeck);
            return;
        }
        if (*(s16 *)gEventMenuSel == 2 && *(s16 *)(gEventMenuSel + 6) == 1) {
            setEventTimerCallback((s32)tickEventTimerFrameCountdown, (s32)beginEventTimerEntry);
            return;
        }
        eventConfirmEntryCallback = setupEventStartPrompt;
        setEventTimerCallback((s32)tickEventTimerFrameCountdown, (s32)enterEventTimerSetup);
        return;
    }
    if (menuResult < 0) {
        *(s16 *)((s8 *)gEventTimer + 0x160) = 0;
        addEventTimerRange(0x48E0, 0x48EF);
        *(void (**)(void))gEventTimer = updateEventStartPrompt;
    }
}

