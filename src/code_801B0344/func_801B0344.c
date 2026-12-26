#include "common.h"

extern void func_800017B4(s32, s32);
extern void func_801B037C(void);
extern void *D_800DB5D0;

void func_801B0344(void) {
    func_800017B4(0x4010, 0x47FF);
    *(void **)D_800DB5D0 = func_801B037C;
}
