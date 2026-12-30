extern void (**gEventTimer)(void);
extern s16 gEventType;
void sendEventTimerDataRequest(void);

/* Selects event type 1 and makes the event timer's update callback sendEventTimerDataRequest. */
s32 beginEventTypeOne(void) {
    gEventType = 1;
    *gEventTimer = sendEventTimerDataRequest;
}
