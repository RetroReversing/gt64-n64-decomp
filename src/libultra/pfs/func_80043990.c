#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void waitForRumbleMessage();
void wakeRumbleThread();
s32 osMotorInit();
s32 osMotorStart();
s32 osMotorStop();
s32 osRecvMesg();
extern char gRumblePaks[];
extern char gRumbleStatus[];
extern char gRumbleMsgQueue[];
extern s32 rumblePfsQueue;
/* Rumble pak thread: waits on gRumbleMsgQueue for requests. Type 0 initializes and stops the pak on a channel; type 1 starts it. Status bits 0x10 (stopped) and 0x20 (running) are set in gRumbleStatus, inferred from the code. */
void func_80043990(void) {
    s16 msgType;
    void *msg;
    s32 channel;

    msg = NULL;
    while (1) {
        osRecvMesg(gRumbleMsgQueue, &msg, 1);
        waitForRumbleMessage();
        msgType = *(s16 *)msg;
        channel = *(s32 *)((u8 *)msg + 4);
        if (msgType != 0) {
            if (msgType == 1) {
                if (!(*(gRumbleStatus + (channel * 0x18)) & 0xF) && (osMotorStart(gRumblePaks + (channel * 0x68)) == 0)) {
                    *(gRumbleStatus + (channel * 0x18)) = (*(gRumbleStatus + (channel * 0x18)) & 0xFF0F) | 0x20;
                }
            }
        } else {
            if (osMotorInit(rumblePfsQueue, gRumblePaks + (channel * 0x68), channel) == 0) {
                if (osMotorStop(gRumblePaks + (channel * 0x68)) == 0) {
                    *(gRumbleStatus + (channel * 0x18)) = (*(gRumbleStatus + (channel * 0x18)) & 0xFF0F) | 0x10;
                }
            } else {
                *(gRumbleStatus + (channel * 0x18)) &= 0xFF0F;
            }
        }
        wakeRumbleThread();
    }
}

