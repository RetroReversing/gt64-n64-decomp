extern u8 *gEventTimer;

/* When the wait counter at +0x12C reaches zero, sets bit 0x8000 in the halfword at +0x12A and moves the state callback to the one stored at +0x18. */ /* When the wait counter at +0x120 reaches zero, flags its entry at +0x124 and moves the state callback to the one stored at +0x18. */ void eventTimerAdvanceState(void) {
    u16 *p = (u16 *)(gEventTimer + 0x120);

    if (p[6] == 0) {
        p[5] |= 0x8000;
        *(s32 *)gEventTimer = *(s32 *)(gEventTimer + 0x18);
    }
}
