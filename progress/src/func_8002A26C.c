s32 func_80028604();
s32 func_80029C84();
s32 getActorSlot();
extern void *gEventTimer;
extern s16 gRaceStage;
extern char gTimerPathEntries[];
extern s32 eventTimerUpdatePathEntry;

void func_8002A26C(void) {
    void *temp_a0;
    s32 temp_v0;

    temp_a0 = (*(u16 *)((u8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    if (func_80029C84(temp_a0) != 0) {
        temp_v0 = *(u8 *)((u8 *)temp_a0 + 5);
        if ((temp_v0 == 0) && (gRaceStage >= 2)) {
            *(u8 *)((u8 *)temp_a0 + 5) = 1U;
        } else if ((temp_v0 != 0) && (gRaceStage < 2)) {
            *(u8 *)((u8 *)temp_a0 + 5) = 0U;
        }
        *(s32 **)gEventTimer = &eventTimerUpdatePathEntry;
    }
    func_80028604((*(u16 *)((u8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries, getActorSlot((s16) *(u16 *)((u8 *)gEventTimer + 0x22)));
}
