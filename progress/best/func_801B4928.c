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

extern SaveState *D_800DB5D0;
extern u8 D_801CB320[];
extern u8 D_800F1330[];
s32 osSendMesg(void *, void *, s32);
void func_80001854(s32, s32);
void func_801B4B90(void);
void func_801B2F94(void);
void func_801B506C(void);
void func_801B48D8(void);
void func_801B4C70(void);
void func_801B4A70(void);

void func_801B4928(void) {
    SaveState *state = D_800DB5D0;
    SaveMessage *message = &D_800DB5D0->request;
    s16 command = message->command;

    if (command == 0) {
        message->destination = D_801CB320;
        message->command = 0xF;
        message->offset = 0x200;
        message->length = 0x100;
        osSendMesg(D_800F1330, message, 1);
        D_800DB5D0->callback = func_801B4B90;
    } else if (command < 0) {
        switch (command) {
        case -1:
            state->error = 3;
            func_80001854((s32)func_801B2F94, (s32)func_801B506C);
            break;
        case -2:
            state->callback = func_801B48D8;
            break;
        case -5:
            if (message->capacity < 0x300 || message->count >= 0x10) {
                state->error = 5;
                func_80001854((s32)func_801B2F94, (s32)func_801B506C);
            } else {
                state->callback = func_801B4C70;
            }
            break;
        case -10:
            state->callback = func_801B4A70;
            break;
        default:
            state->error = 7;
            func_80001854((s32)func_801B2F94, (s32)func_801B506C);
            break;
        }
    }
}
