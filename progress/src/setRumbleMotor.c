s32 osSendMesg();
extern u8 gRumbleStatus[];
extern u8 gRumbleSlotCount[];
extern u8 gRumbleMsgQueue[];
extern u8 gRumbleReqBuf[];

/* Turns the rumble motor on or off for a controller port. */ s32 setRumbleMotor(s32 enable, s32 port) {
    u8 *slot;
    u8 *request;

    slot = gRumbleStatus + (port * 0x18);
    if ((*(u32 *)slot >> 0x1C) == 0) {
        return 1;
    }
    if ((enable == 0) || (slot[0] & 0xF)) {
        gRumbleSlotCount[port] = 3;
    } else {
        gRumbleSlotCount[port] = 0;
        request = gRumbleReqBuf + (port * 0xC);
        *(s32 *)(request + 4) = port;
        *(s16 *)request = (s16)enable;
        osSendMesg(gRumbleMsgQueue, request, 1, port);
    }
    return 0;
}
