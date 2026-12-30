#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { s32 a; s16 b; s16 c; } E;
typedef struct { u8 pad0[0xD8]; E x[3]; E y[3]; } G;
extern G gEventTimerLabels;
extern u16 gTextLanguage;
void stepMenuCursorHorizontal(s16 *, u8, u8);
void queueDrawRecord(s32, s32, s32, s32, s32);
s32 pollEventMenuInput(s32);

/* Draws the Yes/No confirm labels for the event record prompt and polls input: returns the status on a confirm, 0 on cancel, or -1 while still open. */ s32 func_801B2B30(s32 eventIdx, s16 *status) {
    s32 inputResult;

    stepMenuCursorHorizontal(status, 1, eventIdx);
    if (*status != 0) {
        queueDrawRecord(gEventTimerLabels.x[gTextLanguage].a, gEventTimerLabels.x[gTextLanguage].b, gEventTimerLabels.x[gTextLanguage].c, 7, 3);
        queueDrawRecord(gEventTimerLabels.y[gTextLanguage].a, gEventTimerLabels.y[gTextLanguage].b, gEventTimerLabels.y[gTextLanguage].c, 7, 6);
    } else {
        queueDrawRecord(gEventTimerLabels.x[gTextLanguage].a, gEventTimerLabels.x[gTextLanguage].b, gEventTimerLabels.x[gTextLanguage].c, 7, 6);
        queueDrawRecord(gEventTimerLabels.y[gTextLanguage].a, gEventTimerLabels.y[gTextLanguage].b, gEventTimerLabels.y[gTextLanguage].c, 7, 3);
    }
    inputResult = pollEventMenuInput(eventIdx);
    if (inputResult > 0 || (inputResult < 0 && *status == 0)) {
        return *status;
    }
    if (inputResult < 0) {
        *status = 0;
    }
    return -1;
}

