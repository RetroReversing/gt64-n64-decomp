s32 eventTimerAdd();
s32 drawEventTimerReadout();
extern u8 *gEventTimer;
extern s32 gTimerTarget;
extern s16 D_8015FD50[];
extern s32 func_8002BAC4;
extern s32 func_8002C428;
extern s32 func_8002C454;
extern s32 fuelTimerStart;

/* Per-frame countdown: subtracts 0x14D from the timer; on expiry it clears the state flags, registers two callbacks, starts the fuel timer if the table asks for it, and installs func_8002BAC4. Otherwise it runs drawEventTimerReadout. */ void eventTimerTickCountdown(void) {
    gTimerTarget = *(s32 *)(gEventTimer + 0xC);
    *(s32 *)(gEventTimer + 0x1C) -= 0x14D;
    if (*(s32 *)(gEventTimer + 0x1C) <= 0) {
        *(u16 *)(gEventTimer + 0x120) = 0;
        eventTimerAdd(&func_8002C428, *(s32 *)(gEventTimer + 0x10) + 1, 1);
        eventTimerAdd(&func_8002C454, *(s32 *)(gEventTimer + 0x10) + 1, 1);
        if (D_8015FD50[*(u16 *)(gEventTimer + 0x22)] & 0xFF) {
            *(u16 *)(gEventTimer + 0x120) |= 2;
            eventTimerAdd(&fuelTimerStart, *(s32 *)(gEventTimer + 0x10) + 2, 1);
        } else {
            *(u16 *)(gEventTimer + 0x120) |= 1;
        }
        *(s32 *)gEventTimer = (s32) &func_8002BAC4;
    }
    drawEventTimerReadout();
}
