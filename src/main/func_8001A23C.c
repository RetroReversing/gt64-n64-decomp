#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef void (*HudCallback)(void);

typedef struct HudState {
    HudCallback update;
    u8 padding4[8];
    struct HudState *child;
    u8 padding10[0xC];
    s32 timer;
    u8 padding20[2];
    u16 index;
    u8 padding24[0xFD];
    u8 finished;
    u8 padding122[0x2E];
    s16 progress;
    u8 padding152[0x12];
    f32 heading;
    f32 distance;
    s16 limit;
} HudState;

extern HudState *D_800DB5D0;
extern HudState *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;

void *func_800015C0(HudCallback, u32, s32);
s16 func_80014524(s32);
void func_80015940(void);
void func_80019EC0(s16);
s16 func_80042480(s16, s16, s16);
s16 func_800434D8(s16);
s32 func_80044734(u16, s16);
void func_800227E4(void);
void func_8001A408(void);

void func_8001A23C(void) {
    s32 progress;

    D_800DB5D4 = D_800DB5D0->child;
    if (func_80014524(0) >= 0) {
        func_800015C0(func_800227E4, 0x1801, 1);
    }
    if (D_8015FC34 >= 0) {
        if (D_800DB5D0->progress >= D_8015FC34) {
            s32 index;

            (D_800DB5D4->child)->finished |= D_800DB5D0->index;
            D_8015FC30 &= ~D_800DB5D0->index;
            D_800DB5D0->timer = 60000;
            D_800DB5D0->heading = 180.0f;
            D_800DB5D0->limit = 0x40;
            D_800DB5D0->distance = 64.0f;
            index = D_800DB5D0->index - 1;
            func_800434D8((s16)index);
            func_80044734(1, (s16)index);
            func_80015940();
            func_80042480(4, 0xB, 0x80);
            D_800DB5D0->update = func_8001A408;
        }
    }
    progress = D_800DB5D0->progress;
    if (progress < 0) {
        progress = 0;
    }
    func_80019EC0((s16)progress);
}

