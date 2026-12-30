extern u8 *gEventTimer;
extern u8 eventTimerTileLabel[];
void loadEventTimerLabel(void *);
void loadEventTimerTileTarget(void);

/* Loads the timer label from eventTimerTileLabel, sets its fixed Y position to 124, marks it active, and starts the tile target. */
void showEventTimerLabelTile(void) {
    loadEventTimerLabel(eventTimerTileLabel);
    *(f64 *)(gEventTimer + 0x48) = 124.0;
    *(s16 *)(gEventTimer + 0x120) = 1;
    loadEventTimerTileTarget();
}
