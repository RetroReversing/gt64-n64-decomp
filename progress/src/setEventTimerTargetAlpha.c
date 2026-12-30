typedef struct { u8 pad[0x120]; s16 unk120; u8 pad122[0x26]; s16 unk148; } S1;
typedef struct { u8 pad0[0xC]; S1 *unkC; u8 pad10[0x75]; u8 unk85; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Stores the current target and sets the timer's alpha: full when the target's state is 8, otherwise 0x60. Then updates and draws the timer. */ void setEventTimerTargetAlpha(void) {
    S0 *timer = gEventTimer;

    eventTimerTarget = timer->unkC;
    if (eventTimerTarget->unk148 == 8) {
        timer->unk85 = 0xFF;
    } else {
        timer->unk85 = 0x60;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
