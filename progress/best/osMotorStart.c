/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #111669150729 in project #26; rechecked locally. */
typedef struct { u8 b[40]; } PifBuf;

s32 __osSiRawStartDma();
s32 func_80054290();
s32 func_800542D4();
s32 osRecvMesg();
extern s8 __osContLastCmd;
extern char __osPfsPifRam[];
extern char D_8019FC90[];

s32 osMotorStart(void *arg0) {
    s32 i;
    s32 ret;
    u8 *p;
    PifBuf buf;

    p = __osPfsPifRam;
    func_80054290();
    __osContLastCmd = 3;
    __osSiRawStartDma(1, (((s32 *)arg0)[2] << 6) + D_8019FC90);
    osRecvMesg(((s32 *)arg0)[1], 0, 1);
    ret = __osSiRawStartDma(0, __osPfsPifRam);
    p = __osPfsPifRam;
    osRecvMesg(((s32 *)arg0)[1], 0, 1);
    if (((s32 *)arg0)[2] != 0) {
        i = 0;
        if (((s32 *)arg0)[2] > 0) {
            do {
                i = i + 1;
                p = p + 1;
            } while (i < ((s32 *)arg0)[2]);
        }
    }
    buf = *(PifBuf *)p;
    ret = (buf.b[2] & 0xC0) >> 4;
    if (ret == 0 && buf.b[38] != 0xEB) {
        ret = 4;
    }
    func_800542D4();
func_800542D4();
    return ret;
}
