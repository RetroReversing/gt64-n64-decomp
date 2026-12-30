extern u8 *gEventTimer;
void navigateMenuCursor(s16 *, u8, u8);
s32 pollEventMenuInput(s32);
void updateEventRecordConfirm(void);
void updateEventMenuState(void);

/* Runs the three-item event menu: moves the cursor, polls input, and on a positive choice moves to the record confirm state, or on a negative one returns to the menu state. */ void updateEventThreeItemMenu(void) {
    u8 *menu = gEventTimer + 0x120;
    s32 choice;

    navigateMenuCursor((s16 *)(gEventTimer + 0x14A), 3, menu[3]);
    choice = pollEventMenuInput(*(u16 *)(menu + 2));
    if (choice > 0) {
        *(s16 *)(gEventTimer + 0x14E) = 0;
        *(void **)gEventTimer = updateEventRecordConfirm;
    } else if (choice < 0) {
        *(s16 *)(gEventTimer + 0x14A) = -1;
        *(void **)gEventTimer = updateEventMenuState;
    }
}
