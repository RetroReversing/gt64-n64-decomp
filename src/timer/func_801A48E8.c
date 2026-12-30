#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x130]; s16 unk134; s16 unk136; u8 pad138[8]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; u8 pad154[0xC]; s16 unk160; } S0;
extern S0 *gEventTimer;
extern s16 gEventSlotPool[];
extern u16 gEventSlotIds[];
extern s16 gEventTimerSetupIndex;
extern u16 eventTimerPendingSelection;
extern s16 D_80162CB6;
void drawEventSlot(s32);
void eventTimerAdd(void (*)(void), s32, s32);
void registerEventSlotTasks(void);
void startEventTimerEntryWait(void);
void beginEventTimerSlideVariant(void);
void openEventMenu(void);

/* Resets the event slot pool, deals seven random pool entries into gEventSlotIds, and registers the event timer's menu callback. */ void func_801A48E8(void) {
    s32 slotIdx;

    for (slotIdx = 0; slotIdx < 0xE; slotIdx++) {
        gEventSlotPool[slotIdx] = slotIdx;
    }
    gEventSlotIds[0] = 0xFFFF;
    gEventSlotIds[1] = 0xFFFF;
    gEventSlotIds[2] = 0xFFFF;
    gEventSlotIds[3] = 0xFFFF;
    gEventSlotIds[4] = 0xFFFF;
    gEventSlotIds[5] = 0xFFFF;
    gEventSlotIds[6] = 0xFFFF;
    gEventSlotIds[7] = 0xFFFF;
    gEventSlotPool[gEventTimerSetupIndex] = -1;
    for (slotIdx = 0; slotIdx < 7; slotIdx++) {
        drawEventSlot(slotIdx);
    }
    eventTimerAdd(beginEventTimerSlideVariant, 0x4080, 1);
    gEventTimer->unk152 = 0x115;
    gEventTimer->unk151 = 1;
    registerEventSlotTasks();
    gEventTimer->unk140 += 288.0;
    gEventTimer->unk148 = 16.0;
    eventTimerPendingSelection = gEventSlotIds[0];
    gEventTimer->unk134 = -1;
    gEventTimer->unk136 = 0;
    gEventTimer->unk160 = 0;
    D_80162CB6 = 2;
    gEventTimer->unk0 = openEventMenu;
    startEventTimerEntryWait();
}

