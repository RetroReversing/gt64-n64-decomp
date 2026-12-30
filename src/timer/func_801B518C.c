#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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
extern Table gEventTimerLabels;
extern u16 gTextLanguage;
extern u16 gEventPlayerRecordId[];
extern u8 gEventRecordTable[];
extern u8 D_801CB320[];
extern u16 D_801CB420;
extern u8 L_801B52F0[];
extern u8 L_801B53A0[];
extern u8 L_801B50F4[];

void queueDrawRecord(s32, s16, s16, s32, s32);
s32 pollEventConfirm(s32, s16 *);
u16 copyEventTimerControllerRow(u8 *, s32);
s32 addEventTimerRange(u16, u16);

/* Per-frame update for the event record save prompt: draws the labels, polls for confirm, writes the record on yes, and moves to the next state. */
void func_801B518C(void) {
    s32 eventIdx;
    s32 confirmResult;
    MenuSub *sub;

    sub = &gEventTimer->sub;
    eventIdx = sub->idx;
    queueDrawRecord(gEventTimerLabels.x[gTextLanguage].a, gEventTimerLabels.x[gTextLanguage].b, gEventTimerLabels.x[gTextLanguage].c, 7, 3);
    confirmResult = pollEventConfirm(eventIdx, &gEventTimer->sub.status);
    if (confirmResult > 0) {
        SaveRec *saveRec;
        MenuSub *saveSub;
        saveSub = &gEventTimer->sub;
        saveRec = (SaveRec *)(gEventRecordTable + (gEventTimer->sub.slot << 4) + 0x200);
        saveRec->id = gEventPlayerRecordId[eventIdx];
        saveRec->sum = copyEventTimerControllerRow(saveRec->data, eventIdx);
        saveRec->sum += saveRec->id;
        addEventTimerRange(0x5000, 0x5FFF);
        if (D_801CB420 != 0) {
            saveSub->offset = 0;
            saveSub->size = 0x300;
            saveSub->ptr = gEventRecordTable;
            gEventTimer->callback = L_801B52F0;
        } else {
            saveSub->offset = 0x200;
            saveSub->size = 0x100;
            saveSub->ptr = D_801CB320;
            gEventTimer->callback = L_801B53A0;
        }
    } else if (confirmResult == 0) {
        gEventTimer->callback = L_801B50F4;
    }
}

