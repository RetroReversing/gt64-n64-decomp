extern void *gEventTimer;
extern s16 eventTimerSlideBusy;
extern u32 eventTimerMsgQueue;
extern u16 gEventTimerFlags;
extern char *gEventRecordBuf;
extern char D_800AA3C0[];
extern char D_800AA3C4[];
extern char D_800AA3C8[];
extern char D_800AA3CC[];
extern char D_800AA3D0[];
extern char D_800AA3D4[];
s32 sprintf(char *, char *, void *);
void osSendMesg(void *, void *, s32);
void resetEventTimerCounters(void);
void addEventTimerRange(s32, s32);
void queueEventRoundStartIfSlideIdle(void);

/* Writes the event's result strings into the record buffer, signals the message queue, and moves the timer to its next state. */ void finishEventTimerRecords(void) {
    if (*(s32 *)((u8 *)gEventTimer + 0x1C) != -1) {
        if (gEventTimerFlags & 4) {
            sprintf(gEventRecordBuf, D_800AA3C0, (u8 *)gEventTimer + 0x1C);
        }
        if (gEventTimerFlags & 0x100) {
            sprintf(gEventRecordBuf + 8, D_800AA3C4, (u8 *)gEventTimer + 0x1C);
        }
        if (gEventTimerFlags & 0x400) {
            sprintf(gEventRecordBuf + 0x10, D_800AA3C8, (u8 *)gEventTimer + 0x1C);
        }
        if (gEventTimerFlags & 8) {
            sprintf(gEventRecordBuf + 0x30, D_800AA3CC, (u8 *)gEventTimer + 0x1C);
        } else if (gEventTimerFlags & 0x200) {
            sprintf(gEventRecordBuf + 0x38, D_800AA3D0, (u8 *)gEventTimer + 0x1C);
        } else if (gEventTimerFlags & 0x800) {
            sprintf(gEventRecordBuf + 0x40, D_800AA3D4, (u8 *)gEventTimer + 0x1C);
        }
        eventTimerSlideBusy = 4;
        osSendMesg(&eventTimerMsgQueue, &eventTimerSlideBusy, 1);
        resetEventTimerCounters();
        addEventTimerRange(0x4000, 0x5FFF);
        *(void **)gEventTimer = (void *)queueEventRoundStartIfSlideIdle;
    }
}
