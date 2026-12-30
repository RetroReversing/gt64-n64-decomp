#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 resetPositionState(void *, s32);
extern s16 gRaceStage;

/* Syncs the position state of the object at *arg0 with the race stage: stage 3 and later use state 1, earlier stages use state 0. */
void func_8003CC34(void **obj) {
    s32 t;

    t = *(u16 *)((u8 *)*obj + 0x14);
    if (t == 0) {
        if (gRaceStage >= 3) {
            resetPositionState(obj, 1);
            return;
        }
        resetPositionState(obj, 0);
        return;
    }
    if (t == 1) {
        if (gRaceStage < 3) {
            resetPositionState(obj, 0);
            return;
        }
        resetPositionState(obj, 1);
    }
}
