extern u8 *gEventTimer;
extern u8 eventTimerTileLabel[];
void loadEventTimerLabel(void *);
void loadEventTimerTileTarget(void);

/* Loads the tile label, sets the timer's display value to 44, sets state 5, and hands over to the tile selection handler. */ void prepareEventTimerTileSelect(void) {
    loadEventTimerLabel(eventTimerTileLabel);
    *(f64 *)(gEventTimer + 0x48) = 44.0;
    *(s16 *)(gEventTimer + 0x120) = 5;
    loadEventTimerTileTarget();
}
