typedef struct { void (*unk0)(void); u8 pad4[0x18]; s32 unk1C; } S;
extern S *gEventTimer;
void func_801A4520(void);

void eventTimerCountdownTick(void) {
    if (gEventTimer->unk1C-- < 0) {
        gEventTimer->unk0 = func_801A4520;
    }
}
