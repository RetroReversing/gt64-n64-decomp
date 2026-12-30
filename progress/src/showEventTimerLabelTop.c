extern u8 *gEventTimer;
extern u8 eventTimerTileLabel[];
void loadEventTimerLabel(void *);
void loadEventTimerTileTarget(void);

/* Same as showEventTimerLabelTile, but places the timer label at Y 24 and sets state 6. */
void showEventTimerLabelTop(void) {
    loadEventTimerLabel(eventTimerTileLabel);
    *(f64 *)(gEventTimer + 0x48) = 24.0;
    *(s16 *)(gEventTimer + 0x120) = 6;
    loadEventTimerTileTarget();
}
