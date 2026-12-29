typedef struct { u8 pad0[0x164]; u8 *unk164; } S1;
typedef struct { u8 pad0[0xC]; S1 *unkC; u8 pad10[0x110]; s16 unk120; } S0;
typedef struct { void *a; s32 b; } E;
extern S0 *gEventTimer;
extern S1 *gTimerTarget;
extern u16 gTextLanguage;
extern E D_80094738[];
extern E D_80094750[];
void drawEventLabels(void *, s32);
void queueTextEntry(void *, void *, s32, s32, s32, s32);
void eventTimerUpdateSprite(s32);
void func_8000BFFC(void);

void func_801ABC6C(void) {
    u8 *s;

    gTimerTarget = gEventTimer->unkC;
    s = gTimerTarget->unk164 + 0x30;
    drawEventLabels(s, 0x40);
    s += 0x80;
    queueTextEntry(D_80094738[gTextLanguage].a, s, 0x60, 3, 5, gEventTimer->unk120 == 0 ? 0xFF : 0x40);
    queueTextEntry(D_80094750[gTextLanguage].a, s + 0x40, 0x60, 3, 5, gEventTimer->unk120 ? 0xFF : 0x40);
    eventTimerUpdateSprite(1);
    func_8000BFFC();
}
