extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void drawEventLabels(u8 *, s32);

/* Makes the timer's current target the active one and draws its label block in the event menu. */ void drawEventTimerTargetLabels(void) {
    eventTimerTarget = *(u8 **)(gEventTimer + 0xC);
    drawEventLabels(*(u8 **)(eventTimerTarget + 0x164) + 0x30, 0x40);
}
