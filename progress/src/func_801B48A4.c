typedef struct {
    u8 pad00[2];
    s16 unk02;
    u8 pad04[0x1C];
    void *data;
} Ent;

extern u8 *gEventTimer;
extern u8 eventTimerRequestData[];
extern void requestEventTimerRecordLoad(void);

void func_801B48A4(void) {
    Ent *e = (Ent *)(gEventTimer + 0x120);

    e->unk02 = 0;
    e->data = eventTimerRequestData;
    *(void (**)(void))gEventTimer = requestEventTimerRecordLoad;
}
