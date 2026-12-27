#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
void func_80038160(f64);
f64 func_800381F4(f64 strength, u32 flags) {
    u32 state = *(u32 *)(D_800DB5D0 + 0x174);
    if (state & 0x100) {
        if (!(flags & 0x100)) {
            func_80038160(strength);
            state = *(u32 *)(D_800DB5D0 + 0x174);
        }
        flags |= 0x100;
    } else flags &= ~0x100u;
    if (state & 0x200) {
        if (!(flags & 0x200)) {
            func_80038160(strength);
            state = *(u32 *)(D_800DB5D0 + 0x174);
        }
        flags |= 0x200;
    } else flags &= ~0x200u;
    if (state & 0x800) {
        if (!(flags & 0x800)) {
            func_80038160(strength);
            state = *(u32 *)(D_800DB5D0 + 0x174);
        }
        flags |= 0x800;
    } else flags &= ~0x800u;
    if (state & 0x400) {
        if (!(flags & 0x400)) func_80038160(strength);
        flags |= 0x400;
    } else flags &= ~0x400u;
    return (f64)flags;
}

