/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 __osSiRawStartDma(s32, void *);
void func_80054290(void);
void func_800542D4(void);
s32 __osEepStatus(s32, u8 *);
s32 osRecvMesg(s32, s32, s32);
void __osPackEepReadData(u8);
extern s8 __osContLastCmd;
extern u32 __osEepPifRam[];
extern s32 D_801A132C;

typedef struct { u8 b[12]; } Blk12;

s32 func_80054300(s32 arg0, u8 arg1, u8 *arg2) {
    u8 buf[12];
    u8 st[4];
    u8 *volatile pif;
    u16 mode;
    s32 i;
    s32 ret;
    s32 *h0 = (s32 *) &arg0;
    u8 *h1 = &arg1;

    ret = 0;
    i = 0;
    pif = (u8 *) __osEepPifRam;
    func_80054290();
    ret = __osEepStatus(arg0, st);
    mode = *(u16 *) st & 0xC000;
    if (ret != 0) {
        func_800542D4();
        return 8;
    }
    if (mode == 0x8000) {
        if ((s32) arg1 >= 0x41) {
            func_800542D4();
            return -1;
        }
    }
 else if (mode == 0xC000) {
        if ((s32) arg1 >= 0x101) {
            func_800542D4();
            return -1;
        }
    }
 else {
        func_800542D4();
        return 8;
    }
    if (st[2] & 0x80) {
        do {
            __osEepStatus(arg0, st);
        } while (st[2] & 0x80);
    }

    ret = __osSiRawStartDma(1, __osEepPifRam);
    osRecvMesg(arg0, 0, 1);

    do {


    } while (i < 0x10);
    D_801A132C = 0;
    ret = __osSiRawStartDma(0, __osEepPifRam);
    __osContLastCmd = 4;
    osRecvMesg(arg0, 0, 1);

    do {
        i++;
        pif++;
    } while (i < 4);
    *(Blk12 *) buf = *(Blk12 *) pif;
    ret = (buf[1] & 0xC0) >> 4;
    if (ret == 0) {

        do {



        } while (i < 8);
    }
    func_800542D4();
    return ret;
}
