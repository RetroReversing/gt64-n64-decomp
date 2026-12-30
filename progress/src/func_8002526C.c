extern u8 eventTimerPhase;
extern void *gEventTimer;
extern s16 gEventType;
extern u16 gEventSubtype;
extern void eventTimerFree(void);

void func_8002526C(void) {
    s16 temp_v0;

    temp_v0 = *(s16 *)((s8 *)gEventTimer + 0x130);
    switch (temp_v0) {
    case 1:
        if (gEventType == 1) {
            s32 value = gEventSubtype;
            if ((value == 1) || (value == 3)) {
                eventTimerPhase |= 0x40;
            } else {
                eventTimerPhase |= 0x20;
            }
        } else {
            eventTimerPhase |= 0x20;
        }
        break;
    case 2:
        eventTimerPhase |= 0x80;
        break;
    }
    *(void (**)(void))((s8 *)gEventTimer + 0) = eventTimerFree;
}
