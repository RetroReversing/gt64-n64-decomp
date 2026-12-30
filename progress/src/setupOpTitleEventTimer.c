typedef struct {
    u8 b[9];
} Str9;

extern u8 opTitleText[];
extern u8 opTitleLabelLayout[];
extern void *gEventTimer;
extern void eventTimerShowSprite(void);
s32 loadEventTimerLabel(void *);

/* Sets up the event timer for the OP TITLE card: copies the title text into the timer, loads its label layout, sets scale and the display flags, and installs the update callback. */ void setupOpTitleEventTimer(void) {
    *(Str9 *)((u8 *)gEventTimer + 0x26) = *(Str9 *)opTitleText;
    loadEventTimerLabel(opTitleLabelLayout);
    *(f32 *)((u8 *)gEventTimer + 0x58) = 1.0f;
    *(u16 *)((u8 *)gEventTimer + 0x80) += 0x20;
    *(s16 *)((u8 *)gEventTimer + 0x76) = 0x72;
    *((u8 *)gEventTimer + 0x118) |= 0x80;
    *(void **)gEventTimer = eventTimerShowSprite;
}
