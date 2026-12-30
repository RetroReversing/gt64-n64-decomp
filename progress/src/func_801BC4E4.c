extern s32 **gEventTimer;
extern u8 *gEventRecordBuf;
extern u8 D_801C18E4;
extern s32 drawEventHeaderLabels;
void setEventTimerValue(u8 *, u8 *);

void func_801BC4E4(void) {
    setEventTimerValue(gEventRecordBuf + 4, &D_801C18E4);
    *gEventTimer = &drawEventHeaderLabels;
}
