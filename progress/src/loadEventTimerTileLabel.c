extern u8 *gEventTimer;
extern u8 eventTimerTileLabel[];
void loadEventTimerLabel(void *);
void loadEventTimerTileTarget(void);

/* Loads the tile-select label, sets its x position to 84, sets the timer state to 3, and loads the tile target. */ void loadEventTimerTileLabel(void) {
    loadEventTimerLabel(eventTimerTileLabel);
    *(f64 *)(gEventTimer + 0x48) = 84.0;
    *(s16 *)(gEventTimer + 0x120) = 3;
    loadEventTimerTileTarget();
}
