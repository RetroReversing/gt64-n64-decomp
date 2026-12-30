extern u8 eventTimerBankIndex;
extern s16 eventTextQueueCount[];
extern char eventTextBanks[];
extern void *eventTextBufPos;

/* Clears the current event timer bank's text count and points the text write cursor at that bank's buffer. */ void resetEventTextBank(s32 arg0) {
    eventTextQueueCount[eventTimerBankIndex] = 0;
    eventTextBufPos = (eventTimerBankIndex * 0xEA00) + eventTextBanks;
}
