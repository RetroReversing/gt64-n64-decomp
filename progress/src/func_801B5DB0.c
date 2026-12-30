typedef struct { u8 pad[0x120]; s16 unk120; u8 pad122[0x26]; s16 unk148; } S1;
typedef struct { u8 pad0[0xC]; S1 *unkC; u8 pad10[0x75]; u8 unk85; } S0;
extern S0 *gEventTimer;
extern S1 *gTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void func_801B5DB0(void) {
    S0 *p = gEventTimer;

    gTimerTarget = p->unkC;
    if (gTimerTarget->unk148 == 10) {
        p->unk85 = 0xFF;
    } else {
        p->unk85 = 0x60;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
