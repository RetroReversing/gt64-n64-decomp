#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 addEventTimerRange(u16, u16); /* matched callee */
void setEventTimerCallback(s32, s32);
void setTrackNodes(s32); /* matched callee */
void resetEventTimerCounters(void); /* matched callee */
extern void *gEventTimer;
extern s8 eventTimerSlideStep;
extern s8 eventRoundCounter;
extern s16 gEventType;
extern u16 gEventSubtype;
extern u16 gRankCount;
void eventTimerHoldTick(void);
void selectEventTimerUpdate(void);
void loadEventStage(void);
void selectEventRoundNextState(void);

/* When the event state is -6, moves to the next round or stage: counts ranked finishes in race events, or remaps the event type and loads the next stage. */ void func_800053BC(void) {
    if (eventTimerSlideStep == -6) {
        if (eventRoundCounter != -3) {
            if (gEventType == 1) {
                if (gEventSubtype == 3) {
                    gEventSubtype = 0;
                    gRankCount++;
                    if (gRankCount >= 7) {
                        setEventTimerCallback((s32)eventTimerHoldTick, (s32)selectEventRoundNextState);
                        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 8;
                    }
                } else {
                    setEventTimerCallback((s32)eventTimerHoldTick, (s32)selectEventTimerUpdate);
                    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 8;
                }
            } else {
                setEventTimerCallback((s32)eventTimerHoldTick, (s32)selectEventTimerUpdate);
                M2C_FIELD(gEventTimer, s32 *, 0x1C) = 8;
            }
            resetEventTimerCounters();
            setTrackNodes(0);
            addEventTimerRange(0x4000, 0x5FFF);
            return;
        }
        if (gEventType == 2) {
            gEventType = 8;
        } else if (gEventType == 4) {
            gEventType = 9;
        } else if (gEventType == 5) {
            gEventType = 0xA;
        }
        resetEventTimerCounters();
        addEventTimerRange(0x4000, 0x4FFF);
        setEventTimerCallback((s32)eventTimerHoldTick, (s32)loadEventStage);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 8;
    }
}



