#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 steerEventTrackActor();
s32 steerEventTimerCarToWaypoint();
extern f64 kEventTrackProgressLimitF64;
extern f64 kEventTrackProgressStepF64;
typedef struct {
    u8 pad0[0x22];
    u16 unk22;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x34];
    s32 unk34[9];
    u8 pad58[2];
    u16 unk5A;
} Rec_D_80162750;
typedef struct {
    u8 pad0[1];
    u8 unk1;
    u8 pad2[8];
    u16 unkA;
    u16 unkC;
    u16 unkE;
    s32 unk10;
    u8 pad14[0x40];
    f32 unk54;
} Rec_arg0;
extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_80162750 *eventTrackObjects;

/* Advances one track object each frame: pulls its progress back by a fixed step once it passes the limit, runs its movement update, and when the track update reports the end, resets the object and returns 1; otherwise returns 0. */ s32 func_80029BBC(Rec_arg0 *obj) {
    f64 progress;

    progress = obj->unk54;
    if (kEventTrackProgressLimitF64 < progress) {
        obj->unk54 = progress - kEventTrackProgressStepF64;
    }
    steerEventTrackActor((void *) obj, obj->unkC);
    if (steerEventTimerCarToWaypoint((void *) obj) < 0) {
        obj->unkA = 0xFFFF;
        obj->unkC = 0;
        obj->unk1 = 0;
        obj->unk10 = eventTrackObjects->unk34[gEventTimer->unk22];
        obj->unkE = eventTrackObjects->unk5A;
        return 1;
    }
    return 0;
}

