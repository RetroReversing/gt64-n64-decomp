
s32 pollEventConfirm(s32, s16 *);
void func_801B70A4(u8 *, s32);
s32 queueDrawRecord(s32, s16, s16, s32, s32);
void func_801B5748(void);
void func_801B55B0(void);

typedef struct {
    s32 a;
    s16 b;
    s16 c;
} SndEntry;

typedef struct {
    u8 pad[0x120];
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
    u8 pad_124[0x26];
    s16 m14A;
    u8 pad_14C[0x2];
    s16 m14E;
} State;

typedef struct {
    u16 h0;
    u16 h2;
    u8 data[12];
} Rec;

typedef struct {
    u8 pad[0x200];
    Rec rec[16];
} RecTable;

extern u16 gTextLanguage;
extern SndTable gEventLabelTable;
extern State *gEventTimer;
extern u16 D_800E8850[];
extern RecTable gEventRecordTable;

void func_801B5660(void) {
    s32 idx;
    s32 res;
    Rec *rec;
    MenuControllerState *sub;

    sub = &gEventTimer->sub;
    idx = sub->m2;
    queueDrawRecord(gEventLabelTable.x[gTextLanguage].a, gEventLabelTable.x[gTextLanguage].b, gEventLabelTable.x[gTextLanguage].c, 7, 3);
    res = pollEventConfirm(idx, &gEventTimer->m14E);
    if (res > 0) {
        rec = &gEventRecordTable.rec[gEventTimer->m14A];
        D_800E8850[idx] = rec->h0;
        func_801B70A4(rec->data, idx);
        gEventTimer->fn = func_801B5748;
    } else if (res == 0) {
        gEventTimer->fn = func_801B55B0;
    }
}
