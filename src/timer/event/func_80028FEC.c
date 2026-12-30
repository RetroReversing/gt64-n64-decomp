#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
u32 guRandom(void);
extern s32 gEventRandomSalt;
extern s16 gEventType;
extern s16 gRaceLapCount;
extern u8 gEventSlotValues[];

/* Rolls a random 4-bit value for an event slot (retrying until its low three bits are set) and stores it in gEventSlotValues unless the race is on lap 24; for event type 1 it only rolls, and for other types it returns the stored value. */ s32 func_80028FEC(s32 slot) {
    s32 value;

    if ((gEventType < 8) && (gEventType != 1)) {
        do {
            value = (guRandom() + (u32)gEventRandomSalt) & 0xF;

        } while (!(value & 7));
        if (gRaceLapCount != 0x18) {
            *(gEventSlotValues + slot) = value & 0xFF;
        }
    } else if (gEventType == 1) {
        do {
            value = (guRandom() + (u32)gEventRandomSalt) & 0xF;
        } while (!(value & 7));
    } else {
        value = *(gEventSlotValues + slot);
    }
    return value;
}

