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
void func_80054290(void);
void func_800542D4(void);
s32 osRecvMesg(void *, void *, s32);
extern s8 __osContLastCmd;
extern char __osPfsPifRam[];
extern char D_8019FC90[];

s32 osMotorStart(OSPfs *pfs) {
    s32 i;
    s32 ret;
    u8 *p;
    PifBuf buf;

    p = __osPfsPifRam;
    func_80054290();
    __osContLastCmd = 3;
    __osSiRawStartDma(1, (pfs->channel << 6) + D_8019FC90);
    osRecvMesg(pfs->queue, 0, 1);
    ret = __osSiRawStartDma(0, __osPfsPifRam);
    osRecvMesg(pfs->queue, 0, 1);
    p = __osPfsPifRam;
    if (pfs->channel != 0) {
        for (i = 0; i < pfs->channel; i++) {
            p++;
        }
    }
    buf = *(PifBuf *)p;
    ret = (buf.rxsize & 0xC0) >> 4;
    if (ret == 0 && buf.datacrc != 0xEB) {
        ret = 4;
    }
    func_800542D4();
    return ret;
}

