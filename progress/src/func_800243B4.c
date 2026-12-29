void func_8000BFFC(void);
void func_8000DEA8(u8);
extern u16 D_800DB24A;
typedef struct {
    u8 pad0[0x12C];
    u16 unk12C;
} Child;
typedef struct {
    u8 pad0[0xC];
    Child *unkC;
    u8 pad10[0xC];
    s32 unk1C;
    u8 pad20[2];
    u16 unk22;
    u8 pad24[0x52];
    u16 unk76;
    u8 pad78[0xA0];
    u8 unk118;
    u8 pad119[7];
    u16 unk120;
} Rec_D_800DB5D0;
extern Rec_D_800DB5D0 *gEventTimer;
extern Child *gTimerTarget;
extern s16 gTimerCompletedMask;

void func_800243B4(void) {
    gTimerTarget = gEventTimer->unkC;
    if (gTimerTarget->unk12C != gEventTimer->unk76) {
        gTimerTarget->unk12C = (u16) (gTimerTarget->unk12C & 0x7FFF);
        gEventTimer->unk76 = (u16) gTimerTarget->unk12C;
        gEventTimer->unk118 = (u8) (gEventTimer->unk118 | 0x80);
        gEventTimer->unk1C = 0;
        gEventTimer->unk120 = 8U;
    }
    if (gEventTimer->unk120 != 0) {
        gEventTimer->unk1C = (s32) ((u32) gEventTimer->unk1C - D_800DB24A);
        if (gEventTimer->unk1C < 0) {
            gEventTimer->unk1C = 0x7D0;
            gEventTimer->unk120 = (u16) (gEventTimer->unk120 - 1);
        }
        if ((gEventTimer->unk120 & 1) && (gTimerCompletedMask & gEventTimer->unk22)) {
            func_8000DEA8(1);
            func_8000BFFC();
        }
    }
}
