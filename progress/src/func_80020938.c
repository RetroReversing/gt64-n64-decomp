void func_8000BFFC(void);
void func_8000DEA8(u8);
extern f64 D_800AAD98;
extern f64 D_800AADA0;
typedef struct {
    u8 pad0[0xC];
    void *unkC;
} Rec_item1;
typedef struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0xBC];
    f32 unk120;
    f32 unk124;
} Rec_D_800DB5D0;
extern Rec_D_800DB5D0 *gEventTimer;

typedef struct LinkedRecord {
    u8 pad0[0xC];
    struct LinkedRecord *unkC;
    u8 pad10[0x150];
    f32 unk160;
} LinkedRecord;
extern LinkedRecord *gTimerTarget;

void func_80020938(void) {
    gTimerTarget = ((Rec_item1 *) gEventTimer->unkC)->unkC;
    gTimerTarget = gTimerTarget->unkC;
    if (gEventTimer->unk120 != gTimerTarget->unk160) {
        gEventTimer->unk124 = gTimerTarget->unk160 - gEventTimer->unk120;
        if (gEventTimer->unk124 > 640.0) {
            gEventTimer->unk124 = 640.0f;
        }
        if (gEventTimer->unk124 < -1024.0) {
            gEventTimer->unk124 = -1024.0f;
        }
        gEventTimer->unk120 += gEventTimer->unk124;
    }
    gEventTimer->unk60 = (f32) (((f64) gEventTimer->unk120 * D_800AAD98) / D_800AADA0);
    func_8000DEA8(1);
    func_8000BFFC();
}
