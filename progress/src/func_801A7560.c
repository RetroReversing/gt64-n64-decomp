typedef struct { u8 pad[0x120]; void *unk120; } Obj;
extern u8 *gEventTimer;
extern u8 D_801C0630[];
extern u8 D_801C0644[];
extern u8 D_801C0658[];
Obj *eventTimerAdd(void (*)(void), s32, s32);
void armEventTimerTarget(void);

void func_801A7560(void) {
    eventTimerAdd(armEventTimerTarget, 0x4010, 1)->unk120 = D_801C0630;
    eventTimerAdd(armEventTimerTarget, 0x4011, 1)->unk120 = D_801C0644;
    eventTimerAdd(armEventTimerTarget, 0x4012, 1)->unk120 = D_801C0658;
    gEventTimer[0x150] = 0;
}
