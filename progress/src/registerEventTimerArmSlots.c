typedef struct { u8 pad[0x120]; void *unk120; } Obj;
extern u8 *gEventTimer;
extern u8 eventTimerTargetLabel0[];
extern u8 eventTimerTargetLabel1[];
extern u8 eventTimerTargetLabel2[];
Obj *eventTimerAdd(void (*)(void), s32, s32);
void armEventTimerTarget(void);

/* Registers three event timer slots that all run armEventTimerTarget, each with its own label, and clears the timer's pending-selection count. */ void registerEventTimerArmSlots(void) {
    eventTimerAdd(armEventTimerTarget, 0x4010, 1)->unk120 = eventTimerTargetLabel0;
    eventTimerAdd(armEventTimerTarget, 0x4011, 1)->unk120 = eventTimerTargetLabel1;
    eventTimerAdd(armEventTimerTarget, 0x4012, 1)->unk120 = eventTimerTargetLabel2;
    gEventTimer[0x150] = 0;
}
