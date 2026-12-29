#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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
extern DrawEntry D_80093850[][3];
extern u16 D_80093790;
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
extern Rec_D_800DB5D0 *D_800DB5D0;
extern Rec_D_800DB5D4 *D_800DB5D4;

void func_8000CD84(const char *, s32, s32, u16, s16);
void func_8000172C(void);

void func_800239F0(void) {
    SelectPair selection;

    selection = D_8008F320;
    D_800DB5D4 = D_800DB5D0->unkC;
    { s32 y; if ((f64) D_800DB5D4->unk124 == 1.0) {
        y = (s32) (D_800DB5D4->unk12C + 80.0f);
    } else {
        y = (s32) (D_800DB5D4->unk12C + 64.0f);
    }
    D_800DB5D0->unk1C = (s32) ((u32) D_800DB5D0->unk1C - 1U);
    if (D_800DB5D0->unk1C < 0) {
        D_800DB5D0->unk0 = func_8000172C;
        return;
    }
    func_8000CD84(D_80093850[selection.bytes[(D_800DB5D0->unk1C >> 5) & 1]][D_80093790].label, D_80093850[selection.bytes[(D_800DB5D0->unk1C >> 5) & 1]][D_80093790].x, y, 6, 6);
} }

