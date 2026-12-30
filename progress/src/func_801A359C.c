typedef struct { void (*unk0)(void); u8 pad4[0x13C]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; } S;
extern S *gEventTimer;
void eventTimerAdd(void (*)(void), s32, s32);
void beginEventTimerSlideVariant(void);
void func_801A70F4(void);
void func_801A7170(void);
void updateEventMenuConfirm(void);
void startEventTimerEntryWait(void);

void func_801A359C(void) {
    eventTimerAdd(beginEventTimerSlideVariant, 0x4080, 1);
    gEventTimer->unk152 = 0x118;
    gEventTimer->unk151 = 1;
    gEventTimer->unk140 += 288.0;
    gEventTimer->unk148 = 16.0;
    func_801A70F4();
    func_801A7170();
    gEventTimer->unk0 = updateEventMenuConfirm;
    startEventTimerEntryWait();
}
