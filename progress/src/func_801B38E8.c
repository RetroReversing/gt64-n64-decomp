s32 pollEventConfirm(s32, s16 *);
s32 queueDrawRecord(s32, s16, s16, s32, s32);
void func_801B3990(void);
void func_801B3850(void);

typedef struct {
    s32 a;
    s16 b;
    s16 c;
} SndEntry;

typedef struct {
    u8 pad[0x108];
    SndEntry x[16];
} SndTable;

typedef struct {
    u16 m0;
    u16 m2;
} MenuControllerState;

typedef struct {
    void (*fn)(void);
    u8 pad_04[0x11C];
    MenuControllerState sub;
    u8 pad_124[0x2A];
    s16 m14E;
} State;

extern u16 gTextLanguage;
extern SndTable gEventLabelTable;
extern State *gEventTimer;

void func_801B38E8(void) {
    s32 idx;
    s32 res;
    MenuControllerState *sub;

    sub = &gEventTimer->sub;
    idx = sub->m2;
    queueDrawRecord(gEventLabelTable.x[gTextLanguage].a, gEventLabelTable.x[gTextLanguage].b, gEventLabelTable.x[gTextLanguage].c, 7, 3);
    res = pollEventConfirm(idx, &gEventTimer->m14E);
    if (res > 0) {
        gEventTimer->fn = func_801B3990;
    } else if (res == 0) {
        gEventTimer->fn = func_801B3850;
    }
}
