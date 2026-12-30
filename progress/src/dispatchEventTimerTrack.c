extern void *gEventTimer;
void updateEventTimerBackground(void);
void updateEventTimerTrackOffset(void);
void wrapEventTimerPos(void);

/* Picks the track step from the timer's flag byte: idle when bit 0x80 is clear, wraps the position when 0x10 is clear, otherwise updates the track offset. */ void dispatchEventTimerTrack(void) {
    s32 flags;

    flags = *((u8 *)gEventTimer + 0x82);
    if (!(flags & 0x80)) {
        updateEventTimerBackground();
        return;
    }
    if (!(flags & 0x10)) {
        wrapEventTimerPos();
        return;
    }
    updateEventTimerTrackOffset();
}
