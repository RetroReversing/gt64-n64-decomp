typedef struct {
    u8 pad00[2];
    s16 unk02;
    u8 pad04[0x1C];
    void *data;
} Ent;

extern u8 *gEventTimer;
extern u8 eventTimerRequestData[];
extern void requestEventTimerRecordLoad(void);

/* Starts a record load: clears the request state at gEventTimer+0x120, points it at the request buffer, and switches the timer's update callback to requestEventTimerRecordLoad. */
void beginEventTimerRecordRequest(void) {
    Ent *e = (Ent *)(gEventTimer + 0x120);

    e->unk02 = 0;
    e->data = eventTimerRequestData;
    *(void (**)(void))gEventTimer = requestEventTimerRecordLoad;
}
