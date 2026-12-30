#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void queueTextDraw(s8 *, s32, s32, s16, s16);
void queueDrawRecord(s32, s32, s32, u16, s16);
s32 sprintf(char *, const char *, ...);
extern const char sEventLapNumFormat2Digit[];
extern const char sLapTotalFormatEventStatus[];
extern u16 gTextLanguage;
typedef struct {
    s32 image;
    s16 x;
    s16 y;
} MenuRecord;
extern MenuRecord gEventTimerLabels[][3];
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s32 hudOptionFlags;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 gLeaderLap;

/* Draws the lap counter, the timer status message and the matching label for the event HUD. */ void func_8001C25C(void) {
    char text[8];
    s32 lapNum;

    queueDrawRecord(gEventTimerLabels[110][gTextLanguage].image, gEventTimerLabels[110][gTextLanguage].x, gEventTimerLabels[110][gTextLanguage].y, 8, 3);
    lapNum = gLeaderLap + 1;
    if (lapNum <= 0) {
        lapNum = 1;
    }
    sprintf(text, sEventLapNumFormat2Digit, lapNum);
    queueTextDraw((s8 *)text, 0x20, 0xCC, 7, 3);
    sprintf(text, sLapTotalFormatEventStatus, gRaceLapCount);
    queueTextDraw((s8 *)text, 0x30, 0xCC, 7, 6);
    if (hudOptionFlags & 0x20) {
        queueTextDraw((s8 *)gEventTimerLabels[117][gTextLanguage].image, gEventTimerLabels[117][gTextLanguage].x, gEventTimerLabels[117][gTextLanguage].y - 2, 5, 9);
    }
    if (gTimerCompletedMask & 3) {
        if ((eventTimerTarget == M2C_FIELD(gEventTimer, void **, 0x19C)) || (M2C_FIELD(gEventTimer, u8 *, 0x174) == 0)) {
            if (M2C_FIELD(gEventTimer, s16 *, 0x162) == 1) {
                queueTextDraw((s8 *)gEventTimerLabels[118][gTextLanguage].image, gEventTimerLabels[118][gTextLanguage].x, 0x18, 6, 8);
                return;
            }
            queueTextDraw((s8 *)gEventTimerLabels[119][gTextLanguage].image, gEventTimerLabels[119][gTextLanguage].x, 0x18, 6, 9);
            return;
        }
        if (M2C_FIELD(gEventTimer, s16 *, 0x162) != 1) {
            queueTextDraw((s8 *)gEventTimerLabels[118][gTextLanguage].image, gEventTimerLabels[118][gTextLanguage].x, 0x18, 6, 5);
            return;
        }
        queueTextDraw((s8 *)gEventTimerLabels[118][gTextLanguage].image, gEventTimerLabels[118][gTextLanguage].x, 0x18, 6, 9);
    }
}

