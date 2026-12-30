#include "decompdecomp_sync_1ae82ad5b38e6c01145e.h"
#line 1 "func.c"
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 addr;
    u8 addrl;
    u8 data[32];
    u8 datacrc;
    u8 pad;
} PifBuf;

typedef struct {
    s32 status;
    void *queue;
    s32 channel;
} OSPfs;

s32 __osSiRawStartDma(s32, void *);
void pfsLockMesgQueue(void);
void pfsUnlockMesgQueue(void);
s32 osRecvMesg(void *, void *, s32);
extern s8 __osContLastCmd;
extern char __osPfsPifRam[];
extern char gMotorStartCmdBuf[];

/* Sends the rumble-pak start command on this controller channel and returns 0 on success, or an error code if the pak did not respond correctly. */ s32 osMotorStart(OSPfs *pfs) {
    s32 i;
    s32 result;
    u8 *pifByte;
    PifBuf response;

    pifByte = __osPfsPifRam;
    pfsLockMesgQueue();
    __osContLastCmd = 3;
    __osSiRawStartDma(1, (pfs->channel << 6) + gMotorStartCmdBuf);
    osRecvMesg(pfs->queue, 0, 1);
    result = __osSiRawStartDma(0, __osPfsPifRam);
    osRecvMesg(pfs->queue, 0, 1);
    pifByte = __osPfsPifRam;
    if (pfs->channel != 0) {
        for (i = 0; i < pfs->channel; i++) {
            pifByte++;
        }
    }
    response = *(PifBuf *)pifByte;
    result = (response.rxsize & 0xC0) >> 4;
    if (result == 0 && response.datacrc != 0xEB) {
        result = 4;
    }
    pfsUnlockMesgQueue();
    return result;
}

