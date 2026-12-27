/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern u8 __osEepPifRam[];
extern s8 __osContLastCmd;
extern s32 D_801A132C;

s32 __osEepStatus(s32, u16 *);
s32 __osSiRawStartDma(s32, void *);
void osRecvMesg(s32, s32, s32);
s32 __osPackEepWriteData(u8, s32);
void func_80054290(void);
void func_800542D4(void);

s32 func_80053C10(s32 arg0, u8 arg1, s32 arg2) {
    int pad[2];
    u8 sp2C[12];
    u16 sp28;
    u16 sp3E;
    s32 sp44;
    s32 i;
    u8 *sp38;

    sp38 = __osEepPifRam;
    func_80054290();
    sp44 = __osEepStatus(arg0, &sp28);
    sp44 = __osEepStatus(arg0, &sp28);
    sp3E = sp28 & 0xC000;
    if (sp44 != 0) {
        func_800542D4();
        return 8;
    }
    if (sp3E != 0x8000) {
        if (sp3E != 0xC000) {
func_800542D4();
if (arg1 >= 0x101) {
func_800542D4();
}
            return 8;
        }
if (0 == 1) {
        if (arg1 >= 0x101) {
            func_800542D4();
            return -1;
        }
    }
 else if (arg1 >= 0x41) {
}
        func_800542D4();
        return -1;
    }
    if (sp28 & 0x80) {
        do {

        } while (sp28 & 0x80);
    }
__osEepStatus(arg0, &sp28);
    __osPackEepWriteData(arg1, arg2);
    sp44 = __osSiRawStartDma(1, __osEepPifRam);
    osRecvMesg(arg0, 0, 1);
    for (i = 0; i < 16; i++) {

    }
    D_801A132C = 0;
    sp44 = __osSiRawStartDma(0, __osEepPifRam);
    __osContLastCmd = 5;
    osRecvMesg(arg0, 0, 1);
    for (i = 0; i < 4; i++) {

    }
    *(s32 *)&sp2C[0] = 0;



    func_800542D4();
    return sp44;
}
