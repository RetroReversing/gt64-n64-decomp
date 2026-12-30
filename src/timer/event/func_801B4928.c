#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*Callback)(void);

typedef struct {
    s16 command;
    u8 pad02[2];
    s32 capacity;
    u8 pad08[4];
    s32 count;
    u8 pad10[4];
    s32 offset;
    s32 length;
    void *destination;
} SaveMessage;

typedef struct {
    Callback callback;
    u8 pad04[0x11C];
    SaveMessage request;
    u8 pad140[0xC];
    s16 error;
} SaveState;

extern SaveState *gEventTimer;
extern u8 D_801CB320[];
extern u8 eventTimerMsgQueue[];
s32 osSendMesg(void *, void *, s32);
void setEventTimerCallback(s32, s32);
void updateEventRecordAvailability(void);
void beginEventTimerFade(void);
void startEventTimerRecordFade(void);
void requestEventTimerRecordLoad(void);
void resetEventRecordTable(void);
void startEventTimerStepRequest(void);

/* Starts the event record load when idle, then advances the timer's callback on each completion code, showing an error for bad loads. */ void func_801B4928(void) {
    SaveMessage *message = &gEventTimer->request;

    if (message->command == 0) {
        message->destination = D_801CB320;
        message->command = 0xF;
        message->offset = 0x200;
        message->length = 0x100;
        osSendMesg(eventTimerMsgQueue, message, 1);
        gEventTimer->callback = updateEventRecordAvailability;
    } else if (message->command < 0) {
        switch (message->command) {
        case -1:
            gEventTimer->error = 3;
            setEventTimerCallback((s32)beginEventTimerFade, (s32)startEventTimerRecordFade);
            break;
        case -2:
            gEventTimer->callback = requestEventTimerRecordLoad;
            break;
        case -5:
            if (message->capacity < 0x300 || message->count >= 0x10) {
                gEventTimer->error = 5;
                setEventTimerCallback((s32)beginEventTimerFade, (s32)startEventTimerRecordFade);
            } else {
                gEventTimer->callback = resetEventRecordTable;
            }
            break;
        case -10:
            gEventTimer->callback = startEventTimerStepRequest;
            break;
        default:
            gEventTimer->error = 7;
            setEventTimerCallback((s32)beginEventTimerFade, (s32)startEventTimerRecordFade);
            break;
        }
    }
}

