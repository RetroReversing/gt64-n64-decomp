void eventTimerResetRaceState(void);
s32 func_80018258();
s32 sfxStart();
s32 func_800434D8(s16);
s32 func_80044734(s32, s32);
extern void *gEventTimer;
extern s32 gTimerTarget;
extern s32 func_800183A0;

void func_800182B8(void) {
    s32 index;

    gTimerTarget = *(s32 *)((s8 *)gEventTimer + 0xC);
    *(s32 *)((s8 *)gEventTimer + 0x1C) = 0xEA60;
    *(f32 *)((s8 *)gEventTimer + 0x164) = 180.0f;
    *(s16 *)((s8 *)gEventTimer + 0x16C) = 0x40;
    *(f32 *)((s8 *)gEventTimer + 0x168) = 64.0f;
    *(s16 *)((s8 *)gEventTimer + 0x16E) = 0x168;
    index = *(u16 *)((s8 *)gEventTimer + 0x22) - 1;
    func_800434D8(index);
    func_80044734(1, (s16)index);
    eventTimerResetRaceState();
    sfxStart(4, 0xB, 0x80);
    func_80018258();
    *(s32 **)((s8 *)gEventTimer + 0) = &func_800183A0;
}
