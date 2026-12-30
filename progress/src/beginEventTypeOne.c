
extern void (**gEventTimer)(void);
extern s16 gEventType;
void sendEventTimerDataRequest(void);
s32 beginEventTypeOne(void) {
    gEventType = 1;
    *gEventTimer = sendEventTimerDataRequest;
}
