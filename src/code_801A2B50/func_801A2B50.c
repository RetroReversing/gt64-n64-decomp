#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x1C]; s32 f1C; } GtObj;
extern GtObj *D_800DB5D0;
extern char D_801A28E0[];
void func_80001854(void *, s32);

void func_801A2B50(void) {
    D_800DB5D0->f1C = 0x120;
    func_80001854(D_801A28E0, 0);
}
