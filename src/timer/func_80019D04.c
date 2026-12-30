#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))

typedef void (*StateUpdate)(void);
void *eventTimerAdd(StateUpdate, u32, s32);
s32 eventTimerFindSlot(void);
s32 updateLapCounter(s32);
void hudUpdateRaceTimeRow(s16);
void drawLapTimeRows(s16);
u32 recordEventRaceTime(s32);
s32 updateEventCamera(void);
void eventTimerSetSplit(s32, s32);
extern void *gEventTimer;
extern void *eventTimerTarget;
extern u16 gEventSplitLabelEnabled;
extern u32 gEventRecordTimes[6];
extern void armEventTimerLabelUpdate(void);

/* Per-frame event timer update: records the current lap or split time and refreshes the HUD rows and camera. */ void func_80019D04(void) {
    s32 slot;
    u32 *elapsedPtr;

    eventTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    slot = eventTimerFindSlot();
    if (slot >= 0) {
        gEventRecordTimes[slot] = (s32) M2C_FIELD(gEventTimer, s32 *, 0x130) / 10;
        eventTimerSetSplit(slot, (s32) M2C_FIELD(gEventTimer, s32 *, 0x130) / 10);
    } else {
        slot = updateLapCounter(1);
        if (slot >= 0) {
            elapsedPtr = M2C_FIELD(gEventTimer, u32 **, 0x148) + (slot & 0x1F);
            eventTimerSetSplit(2, (s32) ((u32) *elapsedPtr / 10U));
            if (gEventSplitLabelEnabled != 0) {
                eventTimerAdd(armEventTimerLabelUpdate, 0x1801U, 1);
            }
            gEventRecordTimes[2] = (u32) *elapsedPtr / 10U;
            recordEventRaceTime(slot);
        }
    }
    hudUpdateRaceTimeRow((s16) (M2C_FIELD(gEventTimer, s16 *, 0x150) + 1));
    drawLapTimeRows(M2C_FIELD(gEventTimer, s16 *, 0x150));
    updateEventCamera();
}

