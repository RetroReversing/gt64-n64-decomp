void drawEventTimerHud(void);
extern void *gEventTimer;
extern char D_801C18F8[];
extern s32 gEventRecordBuf;
void setEventTimerValue(s32, void *);

/* Writes the HUD value from the event record buffer and points the timer state at drawEventTimerHud. */ void beginEventTimerHud(void) {
    setEventTimerValue(gEventRecordBuf + 0x34, D_801C18F8);
    *(void **)gEventTimer = (void *)drawEventTimerHud;
}
