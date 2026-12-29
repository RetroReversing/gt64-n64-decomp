#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x76];
    u16 record;
    u8 pad78[0xA0];
    u8 flags;
} OverlayState;

extern OverlayState *D_800DB5D0;
extern u16 D_801C07EA[];
void func_80021A58(s32, s32);

void func_801BD950(u32 packedTime, char *output) {
    s32 selector;

    selector = (packedTime >> 24) & 0x7F;
    func_80021A58(packedTime & 0xFFFFFF, (s32)output);
    if (selector != 0) {
        selector = (selector & 0xF) - 1;
        D_800DB5D0->record = D_801C07EA[selector + 1];
        D_800DB5D0->flags |= 0x80;
        return;
    }
    D_800DB5D0->record = 0xFFFF;
}

