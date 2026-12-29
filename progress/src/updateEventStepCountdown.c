typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 w;
    u8 text[3][0x18];
} E;

typedef struct Meta {
    u16 flags;
    u8 pad02[2];
    E *data;
} Meta;

typedef struct Details {
    u16 kind;
    u8 pad02[2];
    u16 value;
    u16 limit;
    u8 pad08[4];
    Meta *meta;
} Details;

typedef struct Child {
    u8 pad00[0x120];
    Details details;
} Child;

typedef struct State {
    void (*next)(void);
    u8 pad04[8];
    Child *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x65];
    u8 step;
} State;

extern State *gEventTimer;
extern Child *gTimerTarget;
void func_801BF638(u16, E *);
void eventTimerUpdateSprite(u8);
void func_8000BFFC(void);
void func_801BF59C(void);
void eventTimerFree(void);

void updateEventStepCountdown(void) {
    Details *details;
    s32 value;
    gTimerTarget = gEventTimer->child;
    details = &gTimerTarget->details;
    if (details->kind == 6) value = details->limit;
    else value = gEventTimer->step - 5;
    if (value <= 0) {
        gEventTimer->timer = 0x2ee0;
        value = 0;
        if (details->kind == 6) gEventTimer->next = eventTimerFree;
        else gEventTimer->next = func_801BF59C;
    }
    gEventTimer->step = value;
    if (details->meta->flags & 2) details->value = value;
    value = details->value;
    func_801BF638((u16)value, details->meta->data);
    eventTimerUpdateSprite(1);
    func_8000BFFC();
}
