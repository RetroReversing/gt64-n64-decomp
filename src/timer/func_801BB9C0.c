#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x1E]; u16 unk22; u8 pad24[0x1C]; f64 unk40; f64 unk48; u8 pad50[0x24]; u16 unk74; u8 pad76[0xAA]; s16 unk120; } EventTimer;
extern EventTimer *gEventTimer;
extern u16 gEventPlayerRecordId;
extern u16 gEventRecordFlags;
extern u8 gEventPhaseRgbBuffer[];
extern u8 D_801C1580[];
void eventTimerLoadAssetSet(s32);
void eventTimerStartMusic(s32);
void eventTimerAdd(void (*)(void), s32, s32);
void expandRgbBlocks(void *, void *, s32);
void startEventFade(s32, s32, s32, s32);
void setupEventTimerLabelPlain(void);
void eventTimerRefreshText(void);
void formatEventTimerText(void);
void eventTimerPrepareHud(void);
void waitForEventFadeThenMenuInput(void);
void eventTimerEnterRankLabel(void);
void updateEventLabelFrame(void);
void beginEventRecordTimeDraw(void);
void initEventTimerForSetup(void);
void setupEventTimerLabelEntry(void);
void beginEventFinishScreen(void);

// Resets the event timer's defaults and registers this round's event callbacks.
void func_801BB9C0(void) {
    eventTimerLoadAssetSet(4);
    eventTimerStartMusic(1);
    gEventTimer->unk74 = gEventPlayerRecordId;
    eventTimerAdd(beginEventFinishScreen, 0x4800, 1);
    eventTimerAdd(setupEventTimerLabelPlain, 0x4801, 1);
    eventTimerAdd(setupEventTimerLabelEntry, 0x4802, 1);
    gEventTimer->unk22 = 1;
    gEventTimer->unk40 = 32.0;
    gEventTimer->unk48 = 84.0;
    if (gEventRecordFlags & 4) {
        eventTimerAdd(eventTimerRefreshText, 0x4401, 1);
    }
    if (gEventRecordFlags & 0x100) {
        eventTimerAdd(formatEventTimerText, 0x4402, 1);
    }
    if (gEventRecordFlags & 0x400) {
        eventTimerAdd(eventTimerPrepareHud, 0x4403, 1);
    }
    eventTimerAdd(beginEventRecordTimeDraw, 0x4411, 1);
    eventTimerAdd(eventTimerEnterRankLabel, 0x4420, 1);
    eventTimerAdd(updateEventLabelFrame, 0x4421, 1);
    eventTimerAdd(initEventTimerForSetup, 0x4740, 1);
    expandRgbBlocks(gEventPhaseRgbBuffer, D_801C1580, 1);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    gEventTimer->unk0 = waitForEventFadeThenMenuInput;
}
