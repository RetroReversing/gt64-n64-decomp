extern u8 *gEventTimer;
void postEventTimerRequest(void);

/* Points the event timer's update callback (its first word) at postEventTimerRequest. */
void installEventTimerPostCallback(void) {
    *(void (**)(void))gEventTimer = postEventTimerRequest;
}
