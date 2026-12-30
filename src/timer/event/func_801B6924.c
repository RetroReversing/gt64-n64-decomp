#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Choice {
    u16 selection;
    u8 pad2[2];
    u8 *table;
} Choice;

typedef struct DisplayState {
    void (*callback)(void);
    u8 pad4[0x1E];
    u16 index;
    u8 pad24[0x1C];
    f64 x;
    u8 pad48[0x2E];
    u16 display;
    u8 pad78[0xA0];
    u8 flags;
    u8 pad119[7];
    Choice choice;
} DisplayState;

typedef struct {
    u16 h0;
    u16 h2;
    u16 h4;
    u16 h6;
    u16 sum;
    u16 ta;
    u16 tb;
    u8 pad0E[2];
    u8 data[0x68];
} MenuRecord;

extern DisplayState *gEventTimer;
extern MenuRecord gEventRecordTable[4];
extern u16 D_801C0796[];
extern u8 D_801C1558[];

void loadEventTimerLabel(void *);
void eventTimerRowUpdate(void);

/* Enters an event timer menu row: looks up the record for the current index, copies its choice into the timer state, shows the row's label and value when a choice exists, then hands the frame to eventTimerRowUpdate. */ void func_801B6924(void) {
    Choice *choice = &gEventTimer->choice;
    u32 recordAddr;

    recordAddr = (u32)gEventRecordTable + ((u32)gEventTimer->index + 32U) * 16U;
    choice->selection = *(u16 *)recordAddr;
    choice->table = (u8 *)(recordAddr + 4U);
    if (choice->selection != 0xFFFF) {
        loadEventTimerLabel(D_801C1558);
        gEventTimer->display = D_801C0796[choice->selection];
        gEventTimer->flags |= 0x80;
        gEventTimer->x = 160.0;
    }
    gEventTimer->callback = eventTimerRowUpdate;
}

