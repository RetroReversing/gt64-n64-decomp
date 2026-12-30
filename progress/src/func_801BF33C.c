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
    u8 pad00[4];
    u16 value;
    u8 pad06[6];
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
void insertEventTimerDrawEntry(void);
void func_801BF3EC(void);

void func_801BF33C(void) {
    Details *details;
    s32 value;

    gTimerTarget = gEventTimer->child;
    details = &gTimerTarget->details;
    value = gEventTimer->step;
    value += 2;
    if (value >= 255) {
        gEventTimer->timer = 0x36B0;
        gEventTimer->next = func_801BF3EC;
        value = 255;
    }
    gEventTimer->step = value;
    if (details->meta->flags & 0x100) {
        details->value = value;
    }
    func_801BF638(details->value, details->meta->data);
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
