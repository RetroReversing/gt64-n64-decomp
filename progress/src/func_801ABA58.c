extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void drawEventLabels(u8 *, s32);

void func_801ABA58(void) {
    gTimerTarget = *(u8 **)(gEventTimer + 0xC);
    drawEventLabels(*(u8 **)(gTimerTarget + 0x164) + 0x30, 0x40);
}
