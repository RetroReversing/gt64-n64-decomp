typedef struct {
    u8 pad0[0x40];
    f64 unk40;
} Rec_D_800DB5D4;
typedef struct {
    u8 pad0[0xC];
    Rec_D_800DB5D4 *unkC;
    u8 pad10[0x30];
    f64 unk40;
    u8 pad48[0x2E];
    u16 unk76;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x10];
    u8 unk10[8];
    s32 unk18;
    u8 pad1C[4];
    f64 unk20;
} Rec_s0;
extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_800DB5D4 *gTimerTarget;
void queueDrawRecord(void *arg0, s32 arg1, s32 arg2, u16 arg3, s16 arg4);
void eventTimerUpdateSprite(u8 arg0);
void func_8000BFFC(void);

void func_801BDEC8(void) {
    s32 t;
    Rec_s0 *s0;

    gTimerTarget = gEventTimer->unkC;
    s0 = (Rec_s0 *) ((u8 *) gEventTimer + 0x120);
    t = (s32) gTimerTarget->unk40;
    gEventTimer->unk40 = (f64) t + s0->unk20;
    queueDrawRecord(s0, t + 0xA4, s0->unk18, 7, 3);
    queueDrawRecord(s0->unk10, t + 0xF4, s0->unk18, 7, 3);
    if (gEventTimer->unk76 != 0xFFFF) {
        eventTimerUpdateSprite(1);
        func_8000BFFC();
    }
}
