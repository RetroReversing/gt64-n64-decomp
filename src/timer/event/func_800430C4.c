#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void clearSfxVoiceHold(s16);

/* Clears the hold state on both event timer SFX voices (slots 0 and 1). */ void func_800430C4(void) {
    s32 nextSlot;
    s32 slot;

    nextSlot = 0;
    slot = 0;
    do {
        clearSfxVoiceHold((s16)slot);
        nextSlot = nextSlot + 1;
        slot = nextSlot & 0xFFFF;
        nextSlot = slot;
    } while (slot < 2);
}

