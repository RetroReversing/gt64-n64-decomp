extern s16 D_800E8882;
extern s32 * gEventTimer;
/* Starts the event timer label menu: fades the screen in, clears the menu flag, runs one label update, and installs updateEventTimerLabelMenu as the timer's per-frame callback. */ void beginEventTimerLabelMenu(void) {
    startEventFade(0xFF, 0xFF, 0xFF, 0x20);
    D_800E8882 = 0;
    updateEventTimerLabelMenu();
    *gEventTimer = updateEventTimerLabelMenu;
}
