extern u8 eventTimerBankIndex;
extern s16 eventTextQueueCount[];
extern char D_80141E28[];
extern void *eventTextBufPos;

void resetEventTextBank(s32 arg0) {
    eventTextQueueCount[eventTimerBankIndex] = 0;
    eventTextBufPos = (eventTimerBankIndex * 0xEA00) + D_80141E28;
}
