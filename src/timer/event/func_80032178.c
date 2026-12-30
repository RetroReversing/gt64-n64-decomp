#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 scaleByLevel(f32, u16);
void syncPositionStateToRaceStage(void **);

/* Stores the race stage on an event actor, syncs its position state, and sets its scaled speed from the stage's level. */ void func_80032178(void *actor, void *raceStage) {
    *(void **)actor = raceStage;
    syncPositionStateToRaceStage((void **)actor);
    *(f64 *)((u8 *)actor + 0x1F8) = scaleByLevel(100.0f, *(u16 *)((u8 *)(*(void **)actor) + 0x12));
}
