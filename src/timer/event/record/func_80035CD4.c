#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void saveEventRecord(void *);
void setEventRecordPosition(void *, f64, f64, f64);
void setEventRecordPos(void *, f64, f64, f64);
void setEventRecordVelocity(void *, f64, f64, f64);
extern u8 *gEventTimer;

#define FLD(p, t, off) (*(t *)((u8 *)(p) + (off)))

/* Applies the current stage's position, velocity and auxiliary values to an event record, then saves the record to the event table. */ void func_80035CD4(u8 *record) {
    f32 midpoint[2];

    switch (FLD(record, u16, 0x2B8)) {
    case 0:
        setEventRecordPos(record + 0x218, FLD(gEventTimer, f64, 0x40), FLD(gEventTimer, f64, 0x48), FLD(gEventTimer, f64, 0x50));
        setEventRecordVelocity(record + 0x218, FLD(record, f32, 0x2A0), FLD(record, f32, 0x298), FLD(record, f32, 0x2A8) / 2.0);
        break;
    case 1:
        setEventRecordPos(record + 0x218, FLD(gEventTimer, f64, 0x40), FLD(gEventTimer, f64, 0x48), FLD(gEventTimer, f64, 0x50));
        setEventRecordVelocity(record + 0x218, FLD(record, f32, 0x2AC), FLD(record, f32, 0x29C), FLD(record, f32, 0x2A8));
        setEventRecordPosition(record + 0x218, 0.0, 2.0, 100.0);
        break;
    case 2:
        setEventRecordPos(record + 0x218, FLD(gEventTimer, f64, 0x40), FLD(gEventTimer, f64, 0x48), FLD(gEventTimer, f64, 0x50));
        setEventRecordVelocity(record + 0x218, FLD(record, f32, 0x2AC), FLD(gEventTimer, f32, 0x64), FLD(record, f32, 0x2B0));
        setEventRecordPosition(record + 0x218, 0.0, FLD(record, f32, 0x2A4), 0.0);
        break;
    case 3:
        setEventRecordPos(record + 0x218, FLD(gEventTimer, f64, 0x40), FLD(gEventTimer, f64, 0x48), FLD(gEventTimer, f64, 0x50));
        setEventRecordVelocity(record + 0x218, FLD(record, f32, 0x2AC), FLD(record, f32, 0x29C), FLD(record, f32, 0x2B0));
        setEventRecordPosition(record + 0x218, 0.0, 2.0, -100.0);
        break;
    case 4:
        midpoint[1] = (FLD(gEventTimer, f32, 0x5C) + FLD(record, f32, 0x2AC)) * 0.5;
        midpoint[0] = (FLD(gEventTimer, f32, 0x60) + FLD(record, f32, 0x2B0)) * 0.5;
        setEventRecordPos(record + 0x218, FLD(gEventTimer, f64, 0x40), FLD(gEventTimer, f64, 0x48), FLD(gEventTimer, f64, 0x50));
        setEventRecordVelocity(record + 0x218, midpoint[1], FLD(record, f32, 0x29C), midpoint[0]);
        setEventRecordPosition(record + 0x218, 0.0, 2.0, 100.0);
        break;
    }
    saveEventRecord(record + 0x218);
}

