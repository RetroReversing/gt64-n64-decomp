#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern short D_800DB494;
extern char debugSpriteObj[];
extern s32 *gEventTimer;

/* Points gEventTimer at the debug sprite object and sets its starting position, scale and flags. */ void func_80000930(void) {
    gEventTimer = (s32 *)debugSpriteObj;
    *(s16 *)((s8 *)gEventTimer + 0x74) = 0;
    *(f64 *)((s8 *)gEventTimer + 0x40) = 144.0;
    *(f64 *)((s8 *)gEventTimer + 0x48) = 104.0;
    *(f64 *)((s8 *)gEventTimer + 0x50) = 0.0;
    *(f32 *)((s8 *)gEventTimer + 0x60) = 0.0f;
    *(s16 *)((s8 *)gEventTimer + 0x80) = 0x7FFF;
    *(s8 *)((s8 *)gEventTimer + 0x82) = 0x41;
    *(s16 *)((s8 *)gEventTimer + 0x76) = 0;
    *(u8 *)((s8 *)gEventTimer + 0x118) |= 0x80;
}

