/* fitted from the matched look-alike func_8001FBBC (80% similar) by autopilot */
extern u8 *gEventTimer;
extern u8 *D_8015FD58;
extern s32 gTimerTarget;
extern u16 D_8015FC32;
extern void func_8001EB28(void);
s16 func_80020140(s16 *, f64, f64);
void func_80025968(s32);
void updateTargetByKind(void *);

void func_8001EA58(void) {
    u8 *temp_s0;

    gTimerTarget = *(s32 *)(gEventTimer + 0xC);
    temp_s0 = D_8015FD58;
    *(u8 **)(gEventTimer + 0x120) = temp_s0;

    updateTargetByKind(temp_s0);
*(short *) ((char *) temp_s0 + 0x54) = func_80020140((s16 *)(gEventTimer + 0x134), *(f64 *)(temp_s0 + 0x8), *(f64 *)(temp_s0 + 0x18));
    func_80025968(*(s16 *)(temp_s0 + 0x54));
    *(s16 *)(gEventTimer + 0x15C) = *(s16 *)(temp_s0 + 0x54);
    D_8015FC32 = 0xFFFF;
*(int *) ((char *) (*(int *) ((char *) &gEventTimer + 0x0)) + 0x1c) = 0xC350;
*(float *) ((char *) (*(int *) ((char *) &gEventTimer + 0x0)) + 0x130) = 0.0f;
    *(s16 *)(gEventTimer + 0x16C) = 0x100;
    *(void **)gEventTimer = func_8001EB28;
}
