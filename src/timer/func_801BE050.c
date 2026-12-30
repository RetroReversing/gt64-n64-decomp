#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *a; s16 b; s16 c; } E;
typedef struct S1 { u8 pad0[0x40]; f64 unk40; } S1;
typedef struct { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
extern E gEventTimerLabels[];
extern u16 gTextLanguage;
extern f64 D_801CB0E8, D_801CB0F0, D_801CB0F8;
void queueDrawRecord(void *, s32, s32, s32, s32);

/* Copies the racer's screen X into the event timer, then draws the three label rows in two columns, using the label set for the current language. */ void func_801BE050(void) {
    f64 columnInset = 8.0;

    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk40 = eventTimerTarget->unk40;
    queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x96].a, gEventTimer->unk40 + 24.0 + columnInset, 0x54, 0, 0);
    queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x99].a, gEventTimer->unk40 + 24.0 + columnInset, 0x74, 0, 0);
    queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x9C].a, gEventTimer->unk40 + 24.0 + columnInset, 0x94, 0, 0);
    queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x9F].a, gEventTimer->unk40 + D_801CB0E8 + columnInset, 0x54, 0, 0);
    queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x99].a, gEventTimer->unk40 + D_801CB0F0 + columnInset, 0x74, 0, 0);
    queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x9C].a, gEventTimer->unk40 + D_801CB0F8 + columnInset, 0x94, 0, 0);
}

