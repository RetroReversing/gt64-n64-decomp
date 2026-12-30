#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern char gActorSlots[];

/* Returns the actor slot for a 1-based slot number from gActorSlots; out-of-range numbers fall back to slot 0. */ void *func_80031B90(s16 slotNumber) {
    slotNumber = (s16) (slotNumber - 1);
    if (slotNumber < 0) {
        slotNumber = 0;
    }
    if (slotNumber >= 8) {
        slotNumber = 0;
    }
    return gActorSlots + (slotNumber * 0x3F0);
}

