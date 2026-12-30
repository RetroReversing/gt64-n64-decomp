extern u8 *gEventTimer;
s32 pollEventMenuInput(s32);
s32 drawEventOptionPrompt(void);
void enterEventTimerFadeOut(void);

/* Handles the event option prompt: when the menu input says to leave, switches the timer to enterEventTimerFadeOut; when the prompt is confirmed, toggles the choice and returns to the saved callback. */ void updateEventOptionChoice(void) {
    u16 *choice;

    choice = (u16 *) (gEventTimer + 0x120);
    if (pollEventMenuInput(choice[1]) != 0) {
        *(void **) gEventTimer = enterEventTimerFadeOut;
    } else if (drawEventOptionPrompt() != 0) {
        choice[1] = choice[1] ^ 1;
        *(s32 *) gEventTimer = *(s32 *) (gEventTimer + 0x18);
    }
}
