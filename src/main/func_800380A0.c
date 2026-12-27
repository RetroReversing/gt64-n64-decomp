#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x22];
    u16 index;
    u8 pad24[0xF5];
    u8 update_flags;
    u8 pad11A[0x56];
    u32 display_flags;
} RenderChild;
typedef struct {
    u8 pad0[0xC];
    RenderChild *child;
} RenderParent;
extern RenderParent *D_800DB5D0;
extern RenderChild *D_800DB5D4;
void func_8000BB70();
void func_8000DEA8(u8);
void func_80037E30(void);

void func_800380A0(void) {
    D_800DB5D4 = D_800DB5D0->child;
    if (!(D_800DB5D4->update_flags & 0x30)) {
        func_80037E30();
        if (D_800DB5D4->display_flags & 0x40) {
            func_8000DEA8(0);
            func_8000BB70(((u16)(~D_800DB5D4->index)) & 3);
        } else {
            func_8000DEA8(0);
            func_8000BB70(3);
        }
    }
}

