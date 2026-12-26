#include "common.h"

extern s32 D_800DB5D0;
void func_801B0958(void);

void func_801B0920(void) {
    func_800017B4(0x4010, 0x47FF);
    *(void **)D_800DB5D0 = func_801B0958;
}
