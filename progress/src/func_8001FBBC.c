extern u8 *gEventTimer;
extern s32 gTimerTarget;
extern u16 gLeaderSlot;
extern void func_8001FC68(void);
s16 func_80020140(s16 *, f64, f64);
void func_80025968(s32);
void updateTargetByKind(void *);

void func_8001FBBC(void) {
    u8 *temp_s0;

    gTimerTarget = *(s32 *)(gEventTimer + 0xC);
    temp_s0 = *(u8 **)(gEventTimer + 0x120);
    updateTargetByKind(temp_s0);
    *(s16 *)(temp_s0 + 0x54) = func_80020140((s16 *)(gEventTimer + 0x134), *(f64 *)(temp_s0 + 0x8), *(f64 *)(temp_s0 + 0x18));
    func_80025968(*(s16 *)(temp_s0 + 0x54));
    *(s16 *)(gEventTimer + 0x15C) = *(s16 *)(temp_s0 + 0x54);
    gLeaderSlot = 0xFFFF;
    *(s16 *)(gEventTimer + 0x134) = 0;
    *(void **)gEventTimer = func_8001FC68;
}
