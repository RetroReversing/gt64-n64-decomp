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
extern u8 gEventRecordTable[];
extern u8 D_800F1330[];
s32 osSendMesg(void *, void *, s32);
void func_801B34B8(void);
void func_801B2F94(void);
void func_801B3224(void);
void func_801B3588(void);
void func_801B33C4(void);

void func_801B3290(void) {
    SaveMessage *message = &gEventTimer->request;

    if (message->command == 0) {
        message->destination = gEventRecordTable;
        message->command = 0xF;
        message->offset = 0;
        message->length = 0x200;
        osSendMesg(D_800F1330, message, 1);
        gEventTimer->callback = func_801B34B8;
    } else if (message->command < 0) {
        switch (message->command) {
        case -1:
            gEventTimer->error = 3;
            gEventTimer->callback = func_801B2F94;
            break;
        case -2:
            gEventTimer->callback = func_801B3224;
            break;
        case -5:
            if (message->capacity < 0x300 || message->count >= 0x10) {
                gEventTimer->error = 5;
                gEventTimer->callback = func_801B2F94;
            } else {
                gEventTimer->callback = func_801B3588;
            }
            break;
        case -10:
            gEventTimer->callback = func_801B33C4;
            break;
        default:
            gEventTimer->error = 7;
            gEventTimer->callback = func_801B2F94;
            break;
        }
    }
}
