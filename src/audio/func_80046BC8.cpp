#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 sinRadians(f32);
extern f64 kAudioLfoPi;

/* Updates the sine LFO at +0x48 from the phase counters (+0xC6, +0x109) and depth (+0x44). */
void func_80046BC8(void *voice) {
    u32 temp_v0;
    s32 v1;
    f32 ft3;
    f32 f;
    f32 result;

    temp_v0 = *(u8 *)((u8 *)voice + 0xE9);
    if (temp_v0 != 0) {
        v1 = *(u16 *)((u8 *)voice + 0xC6) - *(u8 *)((u8 *)voice + 0x109);
        if (v1 > 0) {
            ft3 = (f32)temp_v0;
            f = ((f32)v1 / ft3) * 2.0f;
            result = sinRadians((f32)((f64)f * kAudioLfoPi)) * *(f32 *)((u8 *)voice + 0x44);
            *(f32 *)((u8 *)voice + 0x48) = result;
        }
    }
}
