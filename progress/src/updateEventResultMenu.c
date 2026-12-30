extern u8 *gEventTimer;
void navigateMenuCursor(s16 *, u8, u8);
s32 pollEventMenuInput(s32);
void updateEventRecordSave(void);
void updateEventRoundState(void);

/* Event result menu state: moves the cursor and polls input; confirm goes to updateEventRecordSave, cancel returns to updateEventRoundState. */
void updateEventResultMenu(void) {
    u8 *menu = gEventTimer + 0x120;
    s32 choice;

    navigateMenuCursor((s16 *)(gEventTimer + 0x14A), 3, menu[3]);
    choice = pollEventMenuInput(*(u16 *)(menu + 2));
    if (choice > 0) {
        *(s16 *)(gEventTimer + 0x14E) = 0;
        *(void **)gEventTimer = updateEventRecordSave;
    } else if (choice < 0) {
        *(s16 *)(gEventTimer + 0x14A) = -1;
        *(void **)gEventTimer = updateEventRoundState;
    }
}
