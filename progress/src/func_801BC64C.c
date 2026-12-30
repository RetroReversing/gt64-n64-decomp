void drawEventTimerHud(void);
extern void *gEventTimer;
extern char D_801C18F8[];
extern s32 gEventRecordBuf;
void setEventTimerValue(s32, void *);

void func_801BC64C(void) {
    setEventTimerValue(gEventRecordBuf + 0x34, D_801C18F8);
    *(void **)gEventTimer = (void *)drawEventTimerHud;
}
