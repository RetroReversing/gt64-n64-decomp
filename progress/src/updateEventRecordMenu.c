extern u8 *gEventTimer;
extern u8 gEventRecordAvailable[];
void navigateMenuCursor(s16 *, u8, u8);
s32 pollEventMenuInput(s32);
void handleEventRecordConfirm(void);
void updateEventRoundState(void);

/* Per-frame update of the event record menu: moves the cursor, applies the pressed choice, and when a choice is confirmed or cancelled, moves the event timer to the matching next state. */ void updateEventRecordMenu(void) {
    u8 *menuState = gEventTimer + 0x120;
    s32 choice;

    navigateMenuCursor((s16 *)(gEventTimer + 0x14A), 3, menuState[3]);
    choice = pollEventMenuInput(*(u16 *)(menuState + 2));
    if (choice > 0) {
        if (gEventRecordAvailable[*(s16 *)(gEventTimer + 0x14A)] == 0) {
            *(s16 *)(gEventTimer + 0x14E) = 0;
            *(void **)gEventTimer = handleEventRecordConfirm;
        }
    } else if (choice < 0) {
        *(s16 *)(gEventTimer + 0x14A) = -1;
        *(void **)gEventTimer = updateEventRoundState;
    }
}
