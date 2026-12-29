/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern u8 *gEventTimer;
extern u8 *gTimerTarget;
extern u8 D_80162CA0[];
extern u16 D_80162CE8;
extern u16 D_801C0A10[];
extern u8 func_801ABA58[];
extern u8 updateEventMenu[];
void drawEventLabels(s32 a, s32 b);
s32 pollEventMenuInput(s32 a);
void func_8000DEA8(s32 a);
void func_8000BFFC(void);

void func_801AB900(void) {
    s32 v0;
    s32 v1;
    u16 a0;

    gTimerTarget = *(u8 **)(gEventTimer + 0xC);
    drawEventLabels(*(s32 *)(gTimerTarget + 0x164) + 0x30, 0x40);
    if (*(s16 *)(gTimerTarget + 0x160) != 0) {
        v0 = pollEventMenuInput(0);
        if (v0 != 0) {
            v1 = D_80162CE8;
            if (v1 == *(s16 *)(D_80162CA0 + 8)) {
                *(s16 *)(gTimerTarget + 0x162) = -1;
                *(u32 *)gEventTimer = (u32)func_801ABA58;
            } else if (v0 > 0) {
                *(s16 *)(gEventTimer + 0x120) = 0;
                *(s16 *)(gTimerTarget + 0x162) = 1;
                *(u32 *)gEventTimer = (u32)updateEventMenu;
            } else {
                *(s16 *)(D_80162CA0 + 8) = v1;
            }
        }
    }
    if (D_80162CE8 != *(s16 *)(D_80162CA0 + 8)) {
        a0 = D_801C0A10[*(s16 *)(D_80162CA0 + 8)];
        if (a0 != *(u16 *)(gEventTimer + 0x76)) {
            *(u16 *)(gEventTimer + 0x76) = a0;
            *(u8 *)(gEventTimer + 0x118) |= 0x80;
        }
        func_8000DEA8(1);
        func_8000BFFC();
    }
}
