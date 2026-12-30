typedef void (*Callback)(void);

extern u8 *gEventTimer;
extern char eventTimerRequestData[32];
void requestEventTimerRecordLoad(void);

void *func_801B48A4(void) {
    u8 *owner = gEventTimer;

    *(s16 *)(owner + 0x122) = 0;
    *(void **)(owner + 0x140) = eventTimerRequestData;
    *(Callback *)gEventTimer = requestEventTimerRecordLoad;
    return owner + 0x120;
}
