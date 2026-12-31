#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
extern s16 eventTimerSlideBusy;
extern u32 eventTimerMsgQueue;
extern u16 gEventRecordFlags;
extern char *gEventRecordBuf;
extern char sEventRecordFmtName[];
extern char sEventRecordFmtStr[];
extern char gEventRecordFmtStr[];
extern char sFmtStringArg[];
extern char sEventRecordFmtAltStr[];
extern char gEventRecordFmtStrAlt[];
s32 sprintf(char *, char *, void *);
void osSendMesg(void *, void *, s32);
void resetEventTimerCounters(void);
void addEventTimerRange(s32, s32);
void queueEventRoundStartIfSlideIdle(void);

/* Writes the event's result strings into the record buffer, signals the message queue, and moves the timer to its next state. */ void func_80005150(void) {
    if (*(s32 *)((u8 *)gEventTimer + 0x1C) != -1) {
        if (gEventRecordFlags & 4) {
            sprintf(gEventRecordBuf, sEventRecordFmtName, (u8 *)gEventTimer + 0x1C);
        }
        if (gEventRecordFlags & 0x100) {
            sprintf(gEventRecordBuf + 8, sEventRecordFmtStr, (u8 *)gEventTimer + 0x1C);
        }
        if (gEventRecordFlags & 0x400) {
            sprintf(gEventRecordBuf + 0x10, gEventRecordFmtStr, (u8 *)gEventTimer + 0x1C);
        }
        if (gEventRecordFlags & 8) {
            sprintf(gEventRecordBuf + 0x30, sFmtStringArg, (u8 *)gEventTimer + 0x1C);
        } else if (gEventRecordFlags & 0x200) {
            sprintf(gEventRecordBuf + 0x38, sEventRecordFmtAltStr, (u8 *)gEventTimer + 0x1C);
        } else if (gEventRecordFlags & 0x800) {
            sprintf(gEventRecordBuf + 0x40, gEventRecordFmtStrAlt, (u8 *)gEventTimer + 0x1C);
        }
        eventTimerSlideBusy = 4;
        osSendMesg(&eventTimerMsgQueue, &eventTimerSlideBusy, 1);
        resetEventTimerCounters();
        addEventTimerRange(0x4000, 0x5FFF);
        *(void **)gEventTimer = (void *)queueEventRoundStartIfSlideIdle;
    }
}

