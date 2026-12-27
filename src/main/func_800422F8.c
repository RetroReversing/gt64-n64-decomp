#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef struct {
    u8 pad0[2];
    u16 index;
    u8 pad1[6];
    u8 flags;
    u8 id;
    s32 ptr;
} Ctl;

extern Ctl D_80199FF0;
extern s16 D_800958BE[];
extern u8 D_80191490[];
extern u8 D_800953A8[];
extern u8 D_800953F8[];
extern u8 *D_8019A094;
extern u8 *D_8019A098;

s32 func_800454E4(u8 *);
void func_80045D18(s32, s32);

s32 func_800422F8(s16 arg0) {
    s32 temp_v0;

    if (D_80199FF0.id != 0) {
        if (arg0 == D_80199FF0.id) {
            return 1;
        }
        return 2;
    }
    if (arg0 != 1) {
        return -1;
    }
    temp_v0 = func_800454E4(D_80191490 + D_800958BE[D_80199FF0.index] * 4);
    D_80199FF0.ptr = temp_v0;
    if (temp_v0 != 0) {
        D_80199FF0.id = (s16)(u16)arg0;
        D_80199FF0.flags = D_80199FF0.flags | 0x80;
        func_80045D18((s32)D_8019A094, (s32)D_8019A098);
    } else {
        D_80199FF0.id = 0;
        D_80199FF0.flags = D_80199FF0.flags & 0xFF7F;
        func_80045D18((s32)D_800953A8, (s32)D_800953F8);
    }
    return 0;
}
