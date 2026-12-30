#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    void (*step)(void);
    u8 pad4[0x1E];
    u16 unk22;
} Rec_D_800DB5D0;

typedef struct {
    u8 pad0[0xC];
    u8 *unkC;
    u8 *unk10;
} Rec_D_80162750;

extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_80162750 *eventTrackObjects;
extern char gTimerPathEntries[];
extern u8 gEventPathPlayerBits[];
extern u8 gEventPathPlayerMask[];

void *getActorSlot(s16 arg0);
void updateEventTimerControl(void *, void *);
void updateEventPathRaceFlag(void);

/* Attaches the event actor to its path entry; when no blocking flags are set for the path segment, moves gEventTimer to the next state. */ void func_8002A158(void) {
    f64 pad;
    s32 pathIndex = gEventTimer->unk22;
    s32 maskB = 0;
    s32 maskA = 0;
    s32 i;

    s32 end;
    for (i = eventTrackObjects->unkC[pathIndex - 1] - 4, end = eventTrackObjects->unk10[pathIndex - 1]; i < end; i++) {
        maskA |= gEventPathPlayerBits[i];
        maskB |= gEventPathPlayerMask[i];
    }
    if (!(maskA & (0xFFU << pathIndex)) && !(maskB & ((1U << (pathIndex - 1)) - 1U))) {
        gEventTimer->step = updateEventPathRaceFlag;
    }
    updateEventTimerControl((pathIndex - 1) * 0xA8 + gTimerPathEntries, getActorSlot(pathIndex));
}


