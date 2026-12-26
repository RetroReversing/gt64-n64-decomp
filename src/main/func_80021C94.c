#include "common_local_source_395136991778.h"

s32 func_80021A58(s32, u8 *);
extern u8 *D_800DB5D0;
extern s32 D_8015FD3C;
extern s32 func_80021CD8;

void func_80021C94(void) {
    func_80021A58(D_8015FD3C, D_800DB5D0 + 0x120);
    *(s32 *) D_800DB5D0 = (s32) &func_80021CD8;
}
