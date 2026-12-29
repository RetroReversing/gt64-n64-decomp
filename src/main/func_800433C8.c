#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x1C];
} Entry433C8;

typedef struct {
    u32 active : 1;
    u32 pad_bits : 31;
} Flags433C8;

typedef struct {
    u8 pad00[2];
    u8 base;
    u8 pad03[0xD];
    s32 handle;
    u8 pad14[4];
    u8 vol;
    u8 pitch;
    u8 pad1A[2];
} Voice433C8;

extern Entry433C8 D_80199FF0[];
s32 func_80045AE4(s32, s32);
s32 func_80045CB0(s32, u8);

void func_800433C8(s16 arg0, u8 arg1) {
    Voice433C8 *v;

    if (((Flags433C8 *)((u8 *)&D_80199FF0[arg0] + 0x60))->active) {
        v = (Voice433C8 *)((u8 *)&D_80199FF0[arg0] + 0x60);
        if (arg1 == 1) {
            if (v->vol != 1) {
                v->vol -= 0x10; v->pitch -= 2;
                if (v->vol < 2 || v->vol >= 0x80) {
                    v->vol = 1;
                    v->pitch = 0;
                }
                goto send;
            }
        } else {
            if (v->vol != 0x7F) {
                v->vol += 0x10; v->pitch += 2;
                if (v->vol >= 0x7F) {
                    v->vol = 0x7F; v->pitch = 0x10;
                }
send:
                func_80045AE4(v->handle, v->pitch + v->base);
                func_80045CB0(v->handle, v->vol);
            }
        }
    }
}

