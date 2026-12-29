struct Obj { void *f0; void *f4; void *f8; void *fC; };
extern struct Obj *gEventTimer;
extern void *gTimerTarget;
extern float D_801626F4;
extern void tickEventTimerRace(void);
extern void func_80028A2C(void);
void func_800166EC(void);
void tickEventCameraOrbit(void);

void func_80017A04(void) {
    gTimerTarget = gEventTimer->fC;
    *(s32 *)((char *)gTimerTarget + 0x18) = *(s32 *)gTimerTarget;
    *(void (**)(void))((char *)gTimerTarget + 0x14) = func_80028A2C;
    *(u16 *)((char *)gTimerTarget + 0x20) |= 0x8000;
    func_800166EC();
    D_801626F4 = 40.0f;
    *(s32 *)((char *)gEventTimer + 0x1C) = 0;
    *(void (**)(void))gEventTimer = tickEventTimerRace;
    tickEventCameraOrbit();
}
