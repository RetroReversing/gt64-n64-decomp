#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
void saveEventRecord(void *);
void updateEventLightGroup(void *, u8);
void applyEventRecordStage(void *);

/* Starts an event record: sets its start time, clears its motion values and stage, then applies the stage and saves the record. */ void func_80036310(u8 *record) {
    f32 startTime;
    startTime = (f32)*(f64 *)(record + 0x3B8);
    ((u8 *)gEventTimer)[0x166] = 3;
    ((s8 *)gEventTimer)[0x167] = 0;
    *(s16 *)(record + 0x2BA) = 0;
    *(f32 *)(record + 0x298) = startTime;
    *(f32 *)(record + 0x29C) = startTime;
    *(s32 *)(record + 0x2BC) = 0;
    *(f32 *)(record + 0x2A0) = 0.0f;
    *(f32 *)(record + 0x2A4) = 0.0f;
    *(f32 *)(record + 0x2A8) = 0.0f;
    *(f32 *)(record + 0x2AC) = 0.0f;
    *(f32 *)(record + 0x2B0) = 0.0f;
    *(f32 *)(record + 0x2B4) = 0.0f;
    applyEventRecordStage(record);
    updateEventLightGroup(record, ((u8 *)gEventTimer)[0x166]);
    saveEventRecord(record + 0x218);
}

