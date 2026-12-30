extern u32 gWheelContactFlagTable[];
extern u8 *gEventTimer;

/* Above speed 30, sets the flags for the wheel-contact mask in the event timer's status word. */ void setWheelMaskFlagsIfFast(u8 *car, s16 wheelMask) {
    f64 speed;
    f64 absSpeed;

    speed = *(f64 *)(car + 0x158);
    if (speed < 0.0) {
        absSpeed = -speed;
    } else {
        absSpeed = speed;
    }
    if (absSpeed >= 30.0) {
        *(u32 *)(gEventTimer + 0x174) |= gWheelContactFlagTable[wheelMask];
    }
}
