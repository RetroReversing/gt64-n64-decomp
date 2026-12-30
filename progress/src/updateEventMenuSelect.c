extern u8 *gEventTimer;
extern u8 gEventRecordAvailable[];
void navigateMenuCursor(s16 *, u8, u8);
s32 pollEventMenuInput(s32);
void updateEventConfirm(void);
void updateEventMenuInput(void);

/* Moves the event menu cursor from the poll result: a positive press confirms the selected entry (if it has no record yet, asks to confirm), a negative one cancels back to menu input. */ void updateEventMenuSelect(void) {
    u8 *menuState = gEventTimer + 0x120;
    s32 input;

    navigateMenuCursor((s16 *)(gEventTimer + 0x14A), 3, menuState[3]);
    input = pollEventMenuInput(*(u16 *)(menuState + 2));
    if (input > 0) {
        if (gEventRecordAvailable[*(s16 *)(gEventTimer + 0x14A)] == 0) {
            *(s16 *)(gEventTimer + 0x14E) = 0;
            *(void **)gEventTimer = updateEventConfirm;
        }
    } else if (input < 0) {
        *(s16 *)(gEventTimer + 0x14A) = -1;
        *(void **)gEventTimer = updateEventMenuInput;
    }
}
