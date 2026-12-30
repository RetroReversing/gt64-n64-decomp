typedef struct { u8 pad[0x140]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0xDC]; f32 unk124; u8 pad128[4]; u16 unk12C; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void applyEventTimerSelection(void);

void startEventTimerSelectionSync(void) {
    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk124 = eventTimerTarget->unk140 + gEventTimer->unk40;
    gEventTimer->unk12C = 0xFFFF;
    gEventTimer->unk0 = applyEventTimerSelection;
}
