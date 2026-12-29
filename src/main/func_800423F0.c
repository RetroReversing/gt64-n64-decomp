#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xA];
    u16 b0 : 1;
    u16 b1 : 7;
    u16 b2 : 8;
    s32 handle;
} ResetState;

s32 func_80045AE4(s32, s32);
s32 func_80045A1C(s32, s32);
void func_80045D18(s32, s32);
extern u8 D_800953A8[];
extern u8 D_800953F8[];
extern ResetState D_80199FF0;

s32 func_800423F0(void) {
    if (!D_80199FF0.b0) {
        return 1;
    }
    if (D_80199FF0.handle != 0) {
        func_80045AE4(D_80199FF0.handle, 0);
        func_80045A1C(D_80199FF0.handle, 1);
        D_80199FF0.handle = 0;
    }
    D_80199FF0.b2 = 0;
    D_80199FF0.b0 = 0;
    func_80045D18((s32)D_800953A8, (s32)D_800953F8);
    return 0;
}

