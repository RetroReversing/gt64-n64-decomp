f32 scaleByLevel(f32, u16);
void syncPositionStateToRaceStage(void **);

void func_80032178(void *arg0, void *arg1) {
    *(void **)arg0 = arg1;
    syncPositionStateToRaceStage((void **)arg0);
    *(f64 *)((u8 *)arg0 + 0x1F8) = scaleByLevel(100.0f, *(u16 *)((u8 *)(*(void **)arg0) + 0x12));
}
