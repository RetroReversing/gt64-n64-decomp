#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 __osContPifRam[];
extern s32 D_801A10EC;
extern u8 __osContLastCmd;
void pfsLockMesgQueue(void);
void pfsUnlockMesgQueue(void);
s32 __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);
s32 osRecvMesg(void *, void *, s32);

/* Starts a controller read: if the last PIF command was not already a read, packs the
   request and waits for the DMA to finish, then clears the PIF RAM, sets the read command
   and starts the DMA that fetches the controller data. */
s32 osContStartReadData(void *mesgQueue) {
    s32 dmaStatus = 0;
    s32 i;

    pfsLockMesgQueue();
    if (__osContLastCmd != 1) {
        __osPackReadData();
        dmaStatus = __osSiRawStartDma(1, __osContPifRam);
        osRecvMesg(mesgQueue, 0, 1);
    }
    for (i = 0; i < 16; i++) {
        __osContPifRam[i] = 0xFF;
    }
    D_801A10EC = 0;
    dmaStatus = __osSiRawStartDma(0, __osContPifRam);
    __osContLastCmd = 1;
    pfsUnlockMesgQueue();
    return dmaStatus;
}
