#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x76];
    u16 record;
    u8 pad78[0xA0];
    u8 flags;
} OverlayState;

extern OverlayState *gEventTimer;
extern u16 D_801C07EA[];
void formatRaceTime(s32, s32);

/* Formats the low 24 bits of a packed time into text and sets the overlay record id from the top byte's slot (or 0xFFFF when there is none). */ void func_801BD950(u32 packed, char *text) {
    s32 slot;

    slot = (packed >> 24) & 0x7F;
    formatRaceTime(packed & 0xFFFFFF, (s32)text);
    if (slot != 0) {
        slot = (slot & 0xF) - 1;
        gEventTimer->record = D_801C07EA[slot + 1];
        gEventTimer->flags |= 0x80;
        return;
    }
    gEventTimer->record = 0xFFFF;
}

