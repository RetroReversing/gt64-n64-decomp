#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u64 osClockRate;
extern s32 eepromTimer;
extern s32 eepromMesgQueue;
extern s32 eepromTimerMsg;

extern s32 eepromWriteBlock(void *mq, u8 address, u8 *buffer);
extern s32 osSetTimer(void *timer, u64 countdown, u64 interval, void *mq, void *msg);
extern s32 osRecvMesg(void *mq, void *msg, s32 flag);

/* Writes nbytes to EEPROM in 8-byte blocks starting at address, waiting on a timer message between blocks; returns the first error or 0. */ s32 func_80048FB0(void *mq, u8 address, u8 *buffer, s32 nbytes) {
    s32 ret = 0;

    while (nbytes > 0) {
        ret = eepromWriteBlock(mq, address, buffer);
        if (ret != 0) {
            return ret;
        }
        nbytes -= 8;
        address++;
        buffer += 8;
        osSetTimer(&eepromTimer, (u64)12000 * osClockRate / 1000000, 0, &eepromMesgQueue, &eepromTimerMsg);
        osRecvMesg(&eepromMesgQueue, 0, 1);
    }
    return ret;
}

