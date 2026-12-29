extern s32 resetPositionState(void *, s32);
extern s16 gRaceStage;

void func_8003CC34(void **arg0) {
    s32 t;

    t = *(u16 *)((u8 *)*arg0 + 0x14);
    if (t == 0) {
        if (gRaceStage >= 3) {
            resetPositionState(arg0, 1);
            return;
        }
        resetPositionState(arg0, 0);
        return;
    }
    if (t == 1) {
        if (gRaceStage < 3) {
            resetPositionState(arg0, 0);
            return;
        }
        resetPositionState(arg0, 1);
    }
}
