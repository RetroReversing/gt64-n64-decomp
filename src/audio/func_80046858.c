#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xC];
    s32 lower;
    s32 upper;
    u8 pad14[0xA8];
    u16 mode;
    u8 padBE[4];
    u16 rise;
    u16 fall;
    u8 padC6[0x2F];
    u8 sourceB;
    u8 sourceA;
    u8 padF7[2];
    u8 enabled;
    u8 destinationA;
    u8 destinationB;
    u8 padFC[8];
    s32 result;
} UpdateRecord;

/* Updates an audio ramp record: sets its result from the rise or fall rate (or the maximum when mode is 0x7FFF), copies the source bytes to the destination, and enables it. */
void func_80046858(UpdateRecord *record) {
    u16 rise;
    s32 limit = 0x7FFFFFFF;

    if (record->mode != 0x7FFF) {
        rise = record->rise;
        if (rise != 0) {
            record->result = record->upper + (rise << 8);
        } else {
            record->result = record->lower - (record->fall << 8);
        }
    } else {
        record->result = limit;
    }

    record->destinationA = record->sourceA;
    record->destinationB = record->sourceB;
    record->enabled = 1;
}

