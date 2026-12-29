typedef union SelectPair {
    u16 word;
    u8 bytes[2];
} SelectPair;

typedef struct DrawEntry {
    char *label;
    s16 x;
    s16 y;
} DrawEntry;

typedef struct DrawState {
    void (*update)(void);
    u8 pad04[8];
    struct DrawState *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x104];
    f32 scale;
    u8 pad128[4];
    f32 y;
} DrawState;

extern SelectPair D_8008F320;
extern DrawEntry gEventLabelTable[][3];
extern u16 gTextLanguage;
typedef struct {
    void (*unk0)(void);
    u8 pad4[8];
    struct DrawState *unkC;
    u8 pad10[0xC];
    s32 unk1C;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x124];
    f32 unk124;
    u8 pad128[4];
    f32 unk12C;
} Rec_D_800DB5D4;
extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_800DB5D4 *gTimerTarget;

void queueTextDraw(const char *, s32, s32, u16, s16);
void eventTimerFree(void);

void func_800239F0(void) {
    SelectPair selection;

    selection = D_8008F320;
    gTimerTarget = gEventTimer->unkC;
    { s32 y; if ((f64) gTimerTarget->unk124 == 1.0) {
        y = (s32) (gTimerTarget->unk12C + 80.0f);
    } else {
        y = (s32) (gTimerTarget->unk12C + 64.0f);
    }
    gEventTimer->unk1C = (s32) ((u32) gEventTimer->unk1C - 1U);
    if (gEventTimer->unk1C < 0) {
        gEventTimer->unk0 = eventTimerFree;
        return;
    }
    queueTextDraw(gEventLabelTable[selection.bytes[(gEventTimer->unk1C >> 5) & 1]][gTextLanguage].label, gEventLabelTable[selection.bytes[(gEventTimer->unk1C >> 5) & 1]][gTextLanguage].x, y, 6, 6);
} }
