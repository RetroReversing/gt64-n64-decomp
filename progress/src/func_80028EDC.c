s32 func_80026DEC(void *, u16);
s32 func_800276E4(void *);
s32 func_80027DE0(void *);
s32 updateEventTimerMotion(void *);
void *getActorSlot(s16);
s32 setEventActorSpeed(void *, f32);
s32 func_80032338(void *, f32);
s32 setActorRenderMode(void *, s32);
s32 applyEventTimerMode(void *, s32);
s32 runActorControlStep(void *, f32, f32, s32);
extern void *gEventTimer;
extern u8 gTimerPathEntries[];

void func_80028EDC(void) {
    f32 temp_fv0;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = (*(u16 *)((u8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    func_80027DE0(temp_s0);
    func_80026DEC(temp_s0, *(u16 *)((u8 *)temp_s0 + 0xC));
    func_800276E4(temp_s0);
    temp_s1 = getActorSlot((s16) *(u16 *)((u8 *)gEventTimer + 0x22));
    *(u8 *)((u8 *)gEventTimer + 0x119) = (u8) (*(u8 *)((u8 *)gEventTimer + 0x119) | 0x40);
    applyEventTimerMode(temp_s1, 0x20000006);
    setEventActorSpeed(temp_s1, *(f32 *)((u8 *)temp_s0 + 0x54));
    func_80032338(temp_s1, *(f32 *)((u8 *)temp_s0 + 0x54));
    setActorRenderMode(temp_s1, 0x60000000);
    updateEventTimerMotion(temp_s0);
    *(f64 *)((u8 *)temp_s1 + 0x1E8) = (f64) *(f32 *)((u8 *)temp_s0 + 0x54);
    temp_fv0 = *(f32 *)((u8 *)gEventTimer + 0x64);
    runActorControlStep(temp_s1, temp_fv0, temp_fv0, *(u16 *)((u8 *)gEventTimer + 0x22) - 1);
}
