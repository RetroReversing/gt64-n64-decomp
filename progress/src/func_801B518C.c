typedef struct {
    s32 a;
    s16 b;
    s16 c;
} Label;

typedef struct {
    u8 pad0[0x108];
    Label x[3];
} Table;

typedef struct {
    u16 id;
    u16 sum;
    u8 data[12];
} SaveRec;

typedef struct {
    u8 pad0[0x2];
    u16 idx;
    u8 pad4[0x10];
    s32 offset;
    s32 size;
    u8 *ptr;
    u8 pad20[0xA];
    s16 slot;
    u8 pad2C[0x2];
    s16 status;
} MenuSub;

typedef struct {
    u8 *callback;
    u8 pad4[0x11C];
    MenuSub sub;
} MenuObj;

extern MenuObj *gEventTimer;
extern Table gEventLabelTable;
extern u16 gTextLanguage;
extern u16 D_800E8850[];
extern u8 D_801CB120[];
extern u8 D_801CB320[];
extern u16 D_801CB420;
extern u8 L_801B52F0[];
extern u8 L_801B53A0[];
extern u8 L_801B50F4[];

void queueDrawRecord(s32, s16, s16, s32, s32);
s32 func_801B2B30(s32, s16 *);
u16 func_801B7044(u8 *, s32);
s32 func_800017B4(u16, u16);

void func_801B518C(void) {
    s32 idx;
    s32 res;
    MenuSub *sub_1;

    sub_1 = &gEventTimer->sub;
    idx = sub_1->idx;
    queueDrawRecord(gEventLabelTable.x[gTextLanguage].a, gEventLabelTable.x[gTextLanguage].b, gEventLabelTable.x[gTextLanguage].c, 7, 3);
    res = func_801B2B30(idx, &gEventTimer->sub.status);
    if (res > 0) {
        SaveRec *rec;
        MenuSub *sub_2;
        sub_2 = &gEventTimer->sub;
        rec = (SaveRec *)(D_801CB120 + (gEventTimer->sub.slot << 4) + 0x200);
        rec->id = D_800E8850[idx];
        rec->sum = func_801B7044(rec->data, idx);
        rec->sum += rec->id;
        func_800017B4(0x5000, 0x5FFF);
        if (D_801CB420 != 0) {
            sub_2->offset = 0;
            sub_2->size = 0x300;
            sub_2->ptr = D_801CB120;
            gEventTimer->callback = L_801B52F0;
        } else {
            sub_2->offset = 0x200;
            sub_2->size = 0x100;
            sub_2->ptr = D_801CB320;
            gEventTimer->callback = L_801B53A0;
        }
    } else if (res == 0) {
        gEventTimer->callback = L_801B50F4;
    }
}
