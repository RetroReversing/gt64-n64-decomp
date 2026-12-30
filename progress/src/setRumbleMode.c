s32 setRumbleMotor(s32, s32);
extern s16 D_800F1398[];
typedef struct {
    union {
        u32 w;
        struct {
            u8 a : 4;
            u8 b : 4;
            u8 b1;
            u8 b2;
            u8 b3;
        } f;
    } u;
    u8 pad[0x14];
} Entry;
extern Entry gRumbleStatus[];
/* Sets the rumble mode of a slot (looked up through D_800F1398) in gRumbleStatus; a nonzero mode also clears the pending pattern bytes and stops the motor. Returns 2 when the slot is not in use, else 0. */ s32 setRumbleMode(u16 mode, s16 slot) {
    Entry *status;
    slot = D_800F1398[slot];
    status = &gRumbleStatus[slot];
    if ((status->u.w >> 0x1C) == 0) {
        return 2;
    }
    status->u.f.b = mode;
    if (mode != 0) {
        status->u.f.b1 = 0;
        status->u.f.b2 = 0;
        setRumbleMotor(0, slot);
    }
    return 0;
}
