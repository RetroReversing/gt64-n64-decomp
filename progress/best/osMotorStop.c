/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #377957126166 in project #88; rechecked locally. */
typedef struct { u8 b[40]; } PifBuf;

s32 __osSiRawStartDma();
s32 pfsLockMesgQueue();
s32 pfsUnlockMesgQueue();
s32 osRecvMesg();
extern s8 __osContLastCmd;
extern char __osPfsPifRam[];
extern char D_8019FB90[];

s32 osMotorStop(void *arg0) {
    s32 i;
    s32 ret;
    u8 *p;
    PifBuf buf;

    p = __osPfsPifRam;
    pfsLockMesgQueue();
    __osContLastCmd = 3;
    __osSiRawStartDma(1, (((s32 *)arg0)[2] << 6) + D_8019FB90);
    osRecvMesg(((s32 *)arg0)[1], 0, 1);
    ret = __osSiRawStartDma(0, __osPfsPifRam);
    osRecvMesg(((s32 *)arg0)[1], 0, 1);
    p = __osPfsPifRam;
    {
 i = 0;

 }
    buf = *(PifBuf *)p;
    ret = (buf.b[2] & 0xC0) >> 4;
    if (ret == 0 && buf.b[38] != 0) {
        ret = 4;
    }
    pfsUnlockMesgQueue();
pfsUnlockMesgQueue();
    return ret;
}
