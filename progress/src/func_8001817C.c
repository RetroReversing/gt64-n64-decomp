extern void *gEventTimer;
extern s32 gTimerTarget;
void eventTimerResetRaceState(void);
s32 updateRaceFinishState(void);
s32 sfxStart(s32, s32, s32);
s32 func_800434D8(s16);
s32 setRumbleMode(s32, s32);

void func_8001817C(void) {
    s32 index;

    gTimerTarget = *(s32 *)((s8 *)gEventTimer + 0xC);
    *(s32 *)((s8 *)gEventTimer + 0x1C) = 0xEA60;
    *(f32 *)((s8 *)gEventTimer + 0x164) = 180.0f;
    *(s16 *)((s8 *)gEventTimer + 0x16C) = 0x40;
    *(f32 *)((s8 *)gEventTimer + 0x168) = 64.0f;
    index = *(u16 *)((s8 *)gEventTimer + 0x22) - 1;
    func_800434D8(index);
    setRumbleMode(1, (s16)index);
    eventTimerResetRaceState();
    sfxStart(4, 0xB, 0x80);
    updateRaceFinishState();
    *(void (**)(void))gEventTimer = updateRaceFinishState;
}
