extern u8 *gEventTimer;
extern u8 eventTimerTileLabel[];
void loadEventTimerLabel(void *);
void loadEventTimerTileTarget(void);

/* Enters the tile label stage: loads the label entry, sets the timer's offset to 104, sets its state to 2, then calls loadEventTimerTileTarget. */ void enterEventTimerTileLabel(void) {
    loadEventTimerLabel(eventTimerTileLabel);
    *(f64 *)(gEventTimer + 0x48) = 104.0;
    *(s16 *)(gEventTimer + 0x120) = 2;
    loadEventTimerTileTarget();
}
