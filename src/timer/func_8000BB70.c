#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    s32 m[4][4];
} Mtx;

typedef struct {
    s32 w[16];
} Block64;

typedef struct {
    s16 arg0;
    s16 type;
    u8 flags;
    u8 text[0x13];
    f64 x;
    f64 y;
    f64 z;
    union {
        struct {
            f32 rx;
            f32 rz;
            f32 ry;
        } rot;
        Block64 mat;
    } data;
    s32 f70;
    s32 f74;
} TimerRecord;

typedef struct {
    u16 count;
    u16 pad02[3];
    TimerRecord entries[64];
} TimerRecordBank;

typedef struct TimerObject TimerObject;
struct TimerObject {
    u8 pad00[0xC];
    TimerObject *parent;
    u8 pad10[0x16];
    char name[0x1A];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[4];
    f32 rx;
    f32 ry;
    f32 rz;
    u8 pad68[0xC];
    s16 type;
    u8 pad76[0xA];
    u8 flags;
    u8 pad81[3];
    s32 f84;
    Block64 mat;
    u8 padC8[0x40];
    s32 f108;
};

void guRotate(Mtx *, f32, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);
void guMtxXFML(Mtx *, f32, f32, f32, f32 *, f32 *, f32 *);
s32 sprintf(char *, const char *, ...);

extern TimerObject *gEventTimer;
extern TimerRecordBank eventTimerBanks[];
extern u8 eventTimerBankIndex;

/* Appends a record for the event timer to the current bank: its type, flags, pose, and the parent chain's offsets when it is attached. */
void func_8000BB70(u16 arg0) {
    f64 pad;
    Mtx spB8;
    Mtx sp78;
    TimerRecord *entry;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    TimerObject *cur;

    entry = &eventTimerBanks[eventTimerBankIndex].entries[eventTimerBanks[eventTimerBankIndex].count];
    eventTimerBanks[eventTimerBankIndex].count++;

    entry->arg0 = arg0;
    entry->type = gEventTimer->type;
    entry->flags = gEventTimer->flags;

    if (!(gEventTimer->flags & 0x20)) {
        entry->data.rot.rx = gEventTimer->rx;
        entry->data.rot.rz = gEventTimer->rz;
        entry->data.rot.ry = gEventTimer->ry;
    } else {
        entry->data.mat = gEventTimer->mat;
    }

    entry->x = gEventTimer->x;
    entry->y = gEventTimer->y;
    entry->z = gEventTimer->z;

    cur = gEventTimer;
    if (gEventTimer->flags & 0x80) {
        do {
            cur = cur->parent;
            guRotate(&spB8, cur->ry, 0.0f, 0.0f, 1.0f);
            guRotate(&sp78, cur->rx, 1.0f, 0.0f, 0.0f);
            guMtxCatL(&spB8, &sp78, &spB8);
            guRotate(&sp78, cur->rz, 0.0f, 1.0f, 0.0f);
            guMtxCatL(&spB8, &sp78, &spB8);
            guMtxXFML(&spB8, (f32)entry->x, (f32)entry->y, (f32)entry->z, &sp70, &sp6C, &sp68);
            entry->x = cur->x + (f64)sp70;
            entry->y = cur->y + (f64)sp6C;
            entry->z = cur->z + (f64)sp68;
            entry->data.rot.rx += cur->rx;
            entry->data.rot.rz += cur->rz;
            entry->data.rot.ry += cur->ry;
        } while (cur->flags & 0x80);
    }

    entry->f70 = gEventTimer->f84;
    if (gEventTimer->flags & 0x40) {
        entry->f74 = gEventTimer->parent->f108;
    } else {
        entry->f74 = gEventTimer->f108;
    }
    sprintf((char *)entry->text, "%s", gEventTimer->name);
}
