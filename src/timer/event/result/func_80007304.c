#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
s32 eventTimerDrawResultList();
s32 queueDrawRecord();
s32 osSendMesg();
extern u16 gTextLanguage;
extern char gEventTimerLabels[];
extern u8 *gEventTimer;
extern char eventTimerMsgQueue[];
extern s32 postEventTimerCommand;
extern s32 tickEventResultWait;

/* Per-frame event result display: when the result state is idle it posts the message to eventTimerMsgQueue and advances the callback, when it is negative it hands off to the next callback, then draws the result list and the language label. */ void func_80007304(void) {
    u8 *resultState;
    s16 state;
    u8 *labelEntry;

    resultState = gEventTimer + 0x120;
    state = *(s16 *)resultState;
    if (state == 0) {
        *(s16 *)resultState = 0xB;
        osSendMesg(eventTimerMsgQueue, resultState, 1);
        *(s32 **)gEventTimer = &tickEventResultWait;
    }
 else if (state < 0) {
        *(s32 **)gEventTimer = &postEventTimerCommand;
    }
    eventTimerDrawResultList((s16) (-1 - *(s16 *)(resultState + 0x26)), resultState);
    labelEntry = (u8 *)gEventTimerLabels + (gTextLanguage * 8);

queueDrawRecord(*(int *) ((char *) ((gTextLanguage * 8) + (char *) (&gEventTimerLabels)) + 0x990), *(short *) ((char *) ((gTextLanguage * 8) + (char *) (&gEventTimerLabels)) + 0x994), 204, 0, 0);
}

