extern u8 *gEventTimer;
extern u8 eventTimerTileLabel[];
void loadEventTimerLabel(void *);
void loadEventTimerTileTarget(void);

/**
 * Sets up the event timer label and tile target, then switches the timer to tile selection.
 */
void setupEventTimerLabelTile(void) {
    loadEventTimerLabel(eventTimerTileLabel);
    *(f64 *)(gEventTimer + 0x48) = 8.0;
    *(s16 *)(gEventTimer + 0x120) = 7;
    loadEventTimerTileTarget();
}
