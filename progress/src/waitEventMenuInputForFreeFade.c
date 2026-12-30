extern s32 gEventTimer;
s32 pollEventMenuInput(s32);
void armEventTimerFreeFade(void);

/* Polls the event menu for input; when it reports a choice, moves the event timer into its free fade state. */ void waitEventMenuInputForFreeFade(void) {
    if (pollEventMenuInput(0) != 0) {
        *(void **)gEventTimer = armEventTimerFreeFade;
    }
}
