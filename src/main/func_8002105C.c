#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_8000E04C(s32 *);
s32 sprintf(void *, char *);
extern s32 D_8008F1BC;
extern f64 D_800AADB0;
typedef struct {
    s32 *unk0;
    u8 pad4[8];
    void *unkC;
    u8 pad10[0x30];
    f64 unk40;
    u8 pad48[8];
    f64 unk50;
    u8 pad58[0x28];
    u16 unk80;
    u8 pad82[0x9E];
    s16 unk120;
    u16 unk122;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x50];
    f64 unk50;
    u8 pad58[0x28];
    u16 unk80;
} Rec_D_800DB5D4;
extern Rec_D_800DB5D0 *D_800DB5D0;
extern Rec_D_800DB5D4 *D_800DB5D4;
extern s32 func_80021138;

void func_8002105C(void) {
    sprintf((u8 *) ((u8 *) D_800DB5D0 + 0x26), "Speed Cnt3");
    D_800DB5D4 = D_800DB5D0->unkC;
    func_8000E04C(&D_8008F1BC);
    D_800DB5D0->unk50 = D_800DB5D4->unk50;
    D_800DB5D0->unk80 = (u16) (D_800DB5D0->unk80 + D_800DB5D4->unk80 + 0x10);
    D_800DB5D0->unk40 = 266.0;
    D_800DB5D0->unk120 = 3;
    D_800DB5D0->unk122 = 0xFFFF;
    D_800DB5D0->unk0 = &func_80021138;
}


