#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 osSendMesg();
extern u8 gRumbleSlotCount[];
extern u8 gRumbleMsgQueue[];
extern u8 gRumbleReqBuf[];

/* For each rumble slot with pulses left, queues one rumble request for it and counts that pulse down. */ void func_80044828(void) {
    u16 slot;
    u8 *slotCount;
    u8 *req;

    for (slot = 0; slot < 4; slot++) {
        slotCount = gRumbleSlotCount + slot;
        if (*slotCount != 0) {
            req = gRumbleReqBuf + (slot * 0xC);
            *(s16 *)req = 0;
            *(s32 *)(req + 4) = slot;
            osSendMesg(gRumbleMsgQueue, req, 1);
            *slotCount -= 1;
        }
    }
}

