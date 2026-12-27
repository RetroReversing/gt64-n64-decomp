#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_8002C7B4(s32);
int sprintf(char *, const char *, ...);
extern char *D_800DB5D0;
extern u16 D_800E8850[];

void func_8003DA84(char *arg0) {
    u16 temp_v0;
    u16 sp1E;

    temp_v0 = *(u16 *)(arg0 + 0x2D4);
    sp1E = temp_v0;
    func_8002C7B4((s32) temp_v0);
    *(f64 *)(D_800DB5D0 + 0x120) = *(f64 *)(D_800DB5D0 + 0x40);
    *(f64 *)(D_800DB5D0 + 0x128) = 0.0;
    *(f64 *)(D_800DB5D0 + 0x130) = *(f64 *)(D_800DB5D0 + 0x50);
    *(f32 *)(D_800DB5D0 + 0x144) = *(f32 *)(D_800DB5D0 + 0x64);
    *(f32 *)(D_800DB5D0 + 0x148) = 0.0f;
    *(f32 *)(D_800DB5D0 + 0x140) = 0.0f;
    sprintf(D_800DB5D0 + 0x26, "PL MAIN");
    *(f64 *)(D_800DB5D0 + 0x40) = *(f64 *)(D_800DB5D0 + 0x120);
    *(f64 *)(D_800DB5D0 + 0x48) = *(f64 *)(D_800DB5D0 + 0x128);
    *(f64 *)(D_800DB5D0 + 0x50) = *(f64 *)(D_800DB5D0 + 0x130);
    *(f32 *)(D_800DB5D0 + 0x5C) = *(f32 *)(D_800DB5D0 + 0x140);
    *(f32 *)(D_800DB5D0 + 0x64) = *(f32 *)(D_800DB5D0 + 0x144);
    *(f32 *)(D_800DB5D0 + 0x60) = *(f32 *)(D_800DB5D0 + 0x148);
    *(f32 *)(D_800DB5D0 + 0x58) = 1.0f;
    *(u16 *)(D_800DB5D0 + 0x74) = D_800E8850[sp1E];
    *(s8 *)(D_800DB5D0 + 0x80) = 0;
    *(s32 *)(D_800DB5D0 + 0x108) = 0;
    *(f32 *)(D_800DB5D0 + 0x150) = 0.0f;
    *(f32 *)(D_800DB5D0 + 0x154) = 0.0f;
    *(f32 *)(D_800DB5D0 + 0x158) = 0.0f;
    *(f32 *)(D_800DB5D0 + 0x14C) = 0.0f;
    *(f64 *)(D_800DB5D0 + 0x138) = 0.0;
    *(s8 *)(D_800DB5D0 + 0x164) = 0;
    *(f32 *)(D_800DB5D0 + 0x15C) = 0.0f;
    *(f32 *)(D_800DB5D0 + 0x160) = 0.0f;
    *(s16 *)(D_800DB5D0 + 0x16A) = 0;
    *(s8 *)(D_800DB5D0 + 0x166) = 0;
    *(s8 *)(D_800DB5D0 + 0x166) = 0;
    *(s32 *)(D_800DB5D0 + 0x170) = 0;
    *(s8 *)(D_800DB5D0 + 0x165) = 0;
    *(s8 *)(D_800DB5D0 + 0x168) = 0;
}

