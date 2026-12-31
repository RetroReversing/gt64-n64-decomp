#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x1E]; u16 unk22; u8 pad24[0x1C]; f64 unk40; f64 unk48; u8 pad50[0x24]; u16 unk74; u8 pad76[0xAA]; s16 unk120; } S0;
extern S0 *gEventTimer;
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
void initEventTimerLapLabel(void);
void eventTimerInitLabel(void);
void setupEventTimerStartState(void);
void setupEventTimerDrawState(void);
void queueEventMenuClose(void);
void eventTimerEnterRankLabel(void);
void updateEventLabelFrame(void);
void beginEventRecordTimeDraw(void);
void beginEventTimerHud(void);
void showEventTimerLabelText(void);
void beginEventFinishScreen(void);

/* Starts the event timer: sets up the display, registers its timed callbacks, resets the
 * position values and fades the screen in, then hands control to the main state. */
void func_801BBCD8(void) {
    eventTimerLoadAssetSet(4);
    eventTimerStartMusic(1);
    gEventTimer->unk74 = gEventPlayerRecordId;
    eventTimerAdd(beginEventFinishScreen, 0x4800, 1);
    eventTimerAdd(setupEventTimerLabelPlain, 0x4801, 1);
    eventTimerAdd(showEventTimerLabelText, 0x4802, 1);
    gEventTimer->unk22 = 1;
    gEventTimer->unk40 = 176.0;
    gEventTimer->unk48 = 84.0;
    eventTimerAdd(initEventTimerLapLabel, 0x4401, 1);
    eventTimerAdd(eventTimerInitLabel, 0x4402, 1);
    eventTimerAdd(setupEventTimerStartState, 0x4403, 1);
    eventTimerAdd(setupEventTimerDrawState, 0x4404, 1);
    eventTimerAdd(beginEventRecordTimeDraw, 0x4411, 1);
    eventTimerAdd(beginEventTimerHud, 0x4411, 1);
    eventTimerAdd(eventTimerEnterRankLabel, 0x4420, 1);
    eventTimerAdd(updateEventLabelFrame, 0x4420, 1);
    gEventTimer->unk120 = 0;
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    gEventTimer->unk0 = queueEventMenuClose;
}

