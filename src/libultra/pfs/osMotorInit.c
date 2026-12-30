#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 _MakeMotorData();
s32 __osContRamRead();
s32 __osContRamWrite();
extern char gRumbleStopCmdBlocks[];
extern char gMotorStartCmdBuf[];
extern char D_8019FD90[];
extern char D_8019FDB0[];

/* Initializes the rumble pak on a controller channel: writes the 0x80 test pattern to the pak, reads it back to verify it, then builds the motor data tables for the channel. */ s32 osMotorInit(s32 mq, void *pfs, s32 channel) {
    s32 i;
    s32 ret;
    u8 buf[0x20];

    *(s32 *)((u8 *)pfs + 4) = mq;
    *(volatile s32 *)((u8 *)pfs + 8) = channel;
    *(s32 *)((u8 *)pfs + 0) = 0;
    *(u8 *)((u8 *)pfs + 0x65) = 0x80;
    for (i = 0; i < 0x20; i++) {
        buf[i] = 0x80;
    }
    ret = __osContRamWrite(mq, channel, 0x400, buf, 0);
    if (ret == 2) {
        ret = __osContRamWrite(mq, channel, 0x400, buf, 0);
    }
    if (ret != 0) {
        return ret;
    }
    ret = __osContRamRead(mq, channel, 0x400, buf);
    if (ret == 2) {
        ret = 4;
    }
    if (ret != 0) {
        return ret;
    }
    if (buf[0x1F] != 0x80) {
        return 0xB;
    }
    for (i = 0; i < 0x20; i++) {
        D_8019FDB0[i] = 1;
        D_8019FD90[i] = 0;
    }
    _MakeMotorData(channel, 0x600, D_8019FDB0, (channel << 6) + gMotorStartCmdBuf);
    _MakeMotorData(channel, 0x600, D_8019FD90, (channel << 6) + gRumbleStopCmdBlocks);
    return 0;
}
