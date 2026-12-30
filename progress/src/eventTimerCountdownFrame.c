typedef struct { void (*unk0)(void); u8 pad4[0x18]; s32 unk1C; u16 unk20; } S;
extern S *gEventTimer;
void D_8000172C(void);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Per-frame countdown: subtracts 16 from the timer, then either draws the sprite and draw entry or, when it runs out, hands the object to the finish state and sets flag 1. */ void eventTimerCountdownFrame(void) {
    gEventTimer->unk1C -= 16.0;
    if (gEventTimer->unk1C <= 0) {
        gEventTimer->unk0 = D_8000172C;
        gEventTimer->unk20 |= 1;
    } else {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}
