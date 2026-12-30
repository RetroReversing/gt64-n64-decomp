#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void eventTimerEnterTargetSync(void);
void enterEventTimerTargetOffset(void);
void setupEventTimerLabelWait(void);
void prepareEventTimerSelectionSync(void);
void enterEventTimerTargetLabel(void);
void setupEventTimerLabelAndSync(void);
void loadEventTimerTileLabelLower(void);
void showEventTimerLabelTile(void);
void enterEventTimerTileLabel(void);
void loadEventTimerTileLabel(void);
void setupEventTimerTileLabel(void);
void prepareEventTimerTileSelect(void);
void showEventTimerLabelTop(void);
void setupEventTimerLabelTile(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Registers the fourteen task handlers for the event slot screens with the event timer. */ void func_801A8828(void) {
    eventTimerAdd(&eventTimerEnterTargetSync, 0x4A01, 1);
    eventTimerAdd(&enterEventTimerTargetOffset, 0x4A02, 1);
    eventTimerAdd(&setupEventTimerLabelWait, 0x4A03, 1);
    eventTimerAdd(&prepareEventTimerSelectionSync, 0x4A12, 1);
    eventTimerAdd(&enterEventTimerTargetLabel, 0x4A13, 1);
    eventTimerAdd(&setupEventTimerLabelAndSync, 0x4A14, 1);
    eventTimerAdd(&loadEventTimerTileLabelLower, 0x4A21, 1);
    eventTimerAdd(&showEventTimerLabelTile, 0x4A22, 1);
    eventTimerAdd(&enterEventTimerTileLabel, 0x4A23, 1);
    eventTimerAdd(&loadEventTimerTileLabel, 0x4A24, 1);
    eventTimerAdd(&setupEventTimerTileLabel, 0x4A25, 1);
    eventTimerAdd(&prepareEventTimerTileSelect, 0x4A26, 1);
    eventTimerAdd(&showEventTimerLabelTop, 0x4A27, 1);
    eventTimerAdd(&setupEventTimerLabelTile, 0x4A28, 1);
}
