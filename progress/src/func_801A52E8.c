typedef struct { void (*unk0)(void); u8 pad4[0x18]; s32 unk1C; u8 pad20[0x138]; s16 unk158; s16 unk15A; u8 pad15C[2]; s16 unk15E; u8 pad160[2]; s16 unk162; } S;
extern S *gEventTimer;
extern void (*D_80162D14)(void);
void func_801A5354(void);
void func_801A4520(void);

void func_801A52E8(void) {
    gEventTimer->unk1C--;
    if (gEventTimer->unk1C < 0) {
        gEventTimer->unk158 = 0x4B00;
        gEventTimer->unk15A = 0x4BFF;
        gEventTimer->unk15E = 0xE;
        D_80162D14 = func_801A5354;
        gEventTimer->unk0 = func_801A4520;
    }
}
