#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct GtObj {
    void *unk0;
    u8 pad4[0x8];
    void *unkC;
    u8 pad10[0x30];
    f64 unk40;
    u8 pad48[0x2E];
    u16 unk76;
    u8 pad78[0xA0];
    u8 unk118;
    u8 pad119[0x7];
    void *unk120;
    f32 unk124;
} GtObj;

extern GtObj *gEventTimer;
extern void *eventTimerTarget;
extern u16 *gEventTimerValueNext;
extern u16 gEventTimerValueTable[];
extern void loadEventTimerLabel(void *arg0);
extern void tickEventTimerTarget(void);

/* Starts a timer countdown on the current target: loads its label, takes the
 * next value from the cyclic table, marks the timer as armed, computes the
 * end point from the target's x, and hands off to tickEventTimerTarget. */
void func_801A64EC(void) {
    loadEventTimerLabel(gEventTimer->unk120);
    gEventTimer->unk76 = *gEventTimerValueNext;
    gEventTimerValueNext += 1;
    gEventTimer->unk118 = gEventTimer->unk118 | 0x80;
    if (*gEventTimerValueNext == 0) {
        gEventTimerValueNext = gEventTimerValueTable;
    }
    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk124 = (f32)(*(f64 *)((u8 *)eventTimerTarget + 0x140) + gEventTimer->unk40);
    gEventTimer->unk0 = (void *)tickEventTimerTarget;
}

