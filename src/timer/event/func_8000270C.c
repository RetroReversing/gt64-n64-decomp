#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void eventTimerAdd(void (*)(void), s32, s32);
u8 *dmaRomChunk(u32, u8 *, s32);
void loadEventSegment(s32);
void debugPrintf(u8 *, u16);
void eventTimerBootNoop(void);
void armEventTimerEnterSequence(void);
void postEventTimerSlideMsg(void);
void setEventTimerStateToInitRound(void);
void startEventTimerLabelDisplay(void);

extern u8 D_C7920[];
extern u8 D_801A2520[];
extern u8 D_F0500[];
extern s32 gPadCount;
extern void (**gEventTimer)(void);
extern u8 sDebugFmtRevSw[];
extern u16 gEepromRevOn;
extern u16 gEventTimerStage;
extern s16 gEventTimerPadIndex;
extern u8 eventTimerRequestData[];
extern u16 gPadSnapshot[];
extern u8 gEventTimerRequestTag[];
extern u8 gEventRequestIdBytes[];

/**
 * Event timer boot step
 */
void func_8000270C(void) {
    s32 i;

    dmaRomChunk((u32)D_C7920, D_801A2520, (s32)D_F0500 - (s32)D_C7920);
    loadEventSegment(4);
    if (gPadCount <= 0) {
        eventTimerAdd(startEventTimerLabelDisplay, 0x10, 0);
        *gEventTimer = eventTimerBootNoop;
    } else {
        *(s16 *)(eventTimerRequestData + 8) = 0x3637;
        *(u32 *)(eventTimerRequestData + 4) = 0x4E474345;
        for (i = 0; i < 4; i++) {
            eventTimerRequestData[0xA + i] = gEventRequestIdBytes[i];
        }
        for (i = 0; i < 16; i++) {
            eventTimerRequestData[0xE + i] = gEventTimerRequestTag[i];
        }
        if (gEventTimerStage != 0) {
            if (gPadSnapshot[0] & 0x1000) {
                gEventTimerPadIndex = 0;
                *gEventTimer = armEventTimerEnterSequence;
            } else if (gPadSnapshot[3] & 0x1000) {
                gEventTimerPadIndex = 1;
                *gEventTimer = armEventTimerEnterSequence;
            } else {
                *gEventTimer = postEventTimerSlideMsg;
            }
            gEventTimerStage = 0;
        } else {
            *gEventTimer = setEventTimerStateToInitRound;
        }
    }
    debugPrintf(sDebugFmtRevSw, gEepromRevOn);
}


