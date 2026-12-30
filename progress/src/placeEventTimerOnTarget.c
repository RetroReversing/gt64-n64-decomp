extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Snaps the event timer to its target: copies the target's position and flag, offsets the timer above it, then refreshes its sprite and draw entry. */ void placeEventTimerOnTarget(void) {
    eventTimerTarget = *(u8 **)(gEventTimer + 0xC);
    *(f64 *)(gEventTimer + 0x40) = *(f64 *)(eventTimerTarget + 0x40);
    *(f64 *)(gEventTimer + 0x48) = *(f64 *)(eventTimerTarget + 0x50) + *(f64 *)(eventTimerTarget + 0x48) - 8.0;
    gEventTimer[0x83] = (*(u8 **)(eventTimerTarget + 0xC))[0x83];
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
