void eventTimerAdd(void (*)(void), s32, s32);
u8 *dmaRomChunk(u32, u8 *, s32);
void loadEventSegment(s32);
void debugPrintf(u8 *, u16);
void func_80003134(void);
void func_8003E358(void);
void func_80002954(void);
void func_8000311C(void);
void func_801C031C(void);

extern u8 D_C7920[];
extern u8 D_801A2520[];
extern u8 D_F0500[];
extern s32 gPadCount;
extern void (**gEventTimer)(void);
extern u8 D_800AA3B4[];
extern u16 gEepromRevOn;
extern u16 D_800E8880;
extern s16 D_800E8884;
extern u8 D_800E88B0[];
extern u16 gPadSnapshot[];
extern u8 D_80066500[];
extern u8 D_80066510[];

/**
 * Event timer boot step
 */
void eventTimerBoot(void) {
    s32 i;

    dmaRomChunk((u32)D_C7920, D_801A2520, (s32)D_F0500 - (s32)D_C7920);
    loadEventSegment(4);
    if (gPadCount <= 0) {
        eventTimerAdd(func_801C031C, 0x10, 0);
        *gEventTimer = func_80003134;
    } else {
        *(s16 *)(D_800E88B0 + 8) = 0x3637;
        *(u32 *)(D_800E88B0 + 4) = 0x4E474345;
        for (i = 0; i < 4; i++) {
            D_800E88B0[0xA + i] = D_80066510[i];
        }
        for (i = 0; i < 16; i++) {
            D_800E88B0[0xE + i] = D_80066500[i];
        }
        if (D_800E8880 != 0) {
            if (gPadSnapshot[0] & 0x1000) {
                D_800E8884 = 0;
                *gEventTimer = func_8003E358;
            } else if (gPadSnapshot[3] & 0x1000) {
                D_800E8884 = 1;
                *gEventTimer = func_8003E358;
            } else {
                *gEventTimer = func_80002954;
            }
            D_800E8880 = 0;
        } else {
            *gEventTimer = func_8000311C;
        }
    }
    debugPrintf(D_800AA3B4, gEepromRevOn);
}

