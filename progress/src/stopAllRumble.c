s32 setRumbleMotor();
extern char gRumbleStatus[];

/* Stops the rumble motor on every controller slot that is currently running a pattern, clearing its state first. */ void stopAllRumble(void) {
    s32 temp_t9;
    s32 slot;
    void *rumbleStatus;

    for (slot = 0; ; ) {
        rumbleStatus = gRumbleStatus + (slot * 0x18);
        if (((u32) *(u32 *)rumbleStatus >> 0x1C) != 0) {
            *((s8 *)rumbleStatus + 1) = 0;
            *((s8 *)rumbleStatus + 2) = 0;
            setRumbleMotor(0, slot);
        }
        slot = slot + 1;
        temp_t9 = slot & 0xFFFF;
        slot = temp_t9;
        temp_t9 = slot;
        if (temp_t9 >= 4) break;
    }
}
