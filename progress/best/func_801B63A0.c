typedef struct {
    u16 h0;
    u16 h2;
    u16 h4;
    u16 h6;
    u16 pad8;
    u8 bA;
    u8 bB;
    u8 bC;
    u8 bD;
    u8 padE[2];
    u8 data[0x68];
} Record;

typedef struct {
    u16 h0;
    u16 h2;
    u16 h4;
    u16 h6;
    u16 pad8;
    u8 bA;
    u8 bB;
    u8 bC;
    u8 bD;
    u8 padE[2];
    u8 *ptr;
} Choice;

typedef struct {
    void (*callback)(void);
    u8 pad4[0x1E];
    u16 index;
    u8 pad24[0x52];
    u16 display;
    u8 pad78[0xA0];
    u8 flags;
    u8 pad119[7];
    Choice choice;
} DisplayState;

extern DisplayState *gEventTimer;
extern Record gEventRecordTable[];
extern u16 D_801C07EA[];
extern u8 D_801C1518[];
void loadEventTimerLabel(void *);
void eventTimerDrawPlayerRow(void);

void func_801B63A0(void) {
    Choice *c;
    Record *r;

    c = &gEventTimer->choice;
    r = &gEventRecordTable[gEventTimer->index];
    c->h0 = r->h0;
    c->h2 = r->h2;
    c->h4 = r->h4;
    c->h6 = r->h6;
    c->bA = r->bA;
    c->bB = r->bB;
    c->bC = r->bC;
    c->bD = r->bD;
    c->ptr = r->data;
    if (c->h0 != 0xFFFF) {
        loadEventTimerLabel(D_801C1518);
        gEventTimer->display = D_801C07EA[c->h0];
        gEventTimer->flags |= 0x80;
    }
    gEventTimer->callback = eventTimerDrawPlayerRow;
}
