typedef struct TrackNode {
    u8 pad0[0xC];
    struct TrackNode *next;
    u8 pad10[0x30];
    f64 pos;
    f64 startPos;
    u8 pad50[0xF0];
    f64 offset;
} TrackNode;

typedef struct EventTimer {
    void (*tick)(void);
    u8 pad4[8];
    TrackNode *track;
    u8 pad10[0x30];
    f64 pos;
    u8 pad48[8];
    f64 startPos;
    u8 pad58[0xCC];
    f32 slideOffset;
    u8 pad128[4];
    u16 slideTimer;
} EventTimer;

extern EventTimer *gEventTimer;
extern TrackNode *gTimerTarget;
void eventTimerSlideTick(void);

/* Begins a slide to the next track position: copies the target's start position, works out the offset from the current position wrapped to the 288-unit loop, and switches the timer to the slide tick. */
void eventTimerBeginSlide(void) {
    gTimerTarget = gEventTimer->track;
    gEventTimer->startPos = gTimerTarget->startPos;
    gEventTimer->slideOffset = gEventTimer->pos - gTimerTarget->pos;
    if (gEventTimer->slideOffset < 0.0f) {
        gEventTimer->slideOffset += 288.0;
    }
    gTimerTarget = gTimerTarget->next;
    gEventTimer->slideOffset += gTimerTarget->offset;
    gEventTimer->slideTimer = 0xFFFF;
    gEventTimer->tick = eventTimerSlideTick;
}
