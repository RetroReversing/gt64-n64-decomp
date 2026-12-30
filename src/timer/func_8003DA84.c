#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_8002C7B4(s32);
int sprintf(char *, const char *, ...);
extern char *gEventTimer;
extern u16 gEventPlayerRecordId[];

/* Resets the event timer block for a new event: saves the slot's timers, clears the fields, and sets the default name and state for the track. */ void func_8003DA84(char *player) {
    u16 trackId;
    u16 trackIdSaved;

    trackId = *(u16 *)(player + 0x2D4);
    trackIdSaved = trackId;
    func_8002C7B4((s32) trackId);
    *(f64 *)(gEventTimer + 0x120) = *(f64 *)(gEventTimer + 0x40);
    *(f64 *)(gEventTimer + 0x128) = 0.0;
    *(f64 *)(gEventTimer + 0x130) = *(f64 *)(gEventTimer + 0x50);
    *(f32 *)(gEventTimer + 0x144) = *(f32 *)(gEventTimer + 0x64);
    *(f32 *)(gEventTimer + 0x148) = 0.0f;
    *(f32 *)(gEventTimer + 0x140) = 0.0f;
    sprintf(gEventTimer + 0x26, "PL MAIN");
    *(f64 *)(gEventTimer + 0x40) = *(f64 *)(gEventTimer + 0x120);
    *(f64 *)(gEventTimer + 0x48) = *(f64 *)(gEventTimer + 0x128);
    *(f64 *)(gEventTimer + 0x50) = *(f64 *)(gEventTimer + 0x130);
    *(f32 *)(gEventTimer + 0x5C) = *(f32 *)(gEventTimer + 0x140);
    *(f32 *)(gEventTimer + 0x64) = *(f32 *)(gEventTimer + 0x144);
    *(f32 *)(gEventTimer + 0x60) = *(f32 *)(gEventTimer + 0x148);
    *(f32 *)(gEventTimer + 0x58) = 1.0f;
    *(u16 *)(gEventTimer + 0x74) = gEventPlayerRecordId[trackIdSaved];
    *(s8 *)(gEventTimer + 0x80) = 0;
    *(s32 *)(gEventTimer + 0x108) = 0;
    *(f32 *)(gEventTimer + 0x150) = 0.0f;
    *(f32 *)(gEventTimer + 0x154) = 0.0f;
    *(f32 *)(gEventTimer + 0x158) = 0.0f;
    *(f32 *)(gEventTimer + 0x14C) = 0.0f;
    *(f64 *)(gEventTimer + 0x138) = 0.0;
    *(s8 *)(gEventTimer + 0x164) = 0;
    *(f32 *)(gEventTimer + 0x15C) = 0.0f;
    *(f32 *)(gEventTimer + 0x160) = 0.0f;
    *(s16 *)(gEventTimer + 0x16A) = 0;
    *(s8 *)(gEventTimer + 0x166) = 0;
    *(s8 *)(gEventTimer + 0x166) = 0;
    *(s32 *)(gEventTimer + 0x170) = 0;
    *(s8 *)(gEventTimer + 0x165) = 0;
    *(s8 *)(gEventTimer + 0x168) = 0;
}

