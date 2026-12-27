#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct RenderSettings RenderSettings;

extern RenderSettings **D_8008EDF0[];
extern RenderSettings **D_8015FD6C;
extern u16 D_8015FD64;
void func_800118C0(RenderSettings *);

void func_80011964(s32 arg0) {
    D_8015FD6C = D_8008EDF0[arg0];
    func_800118C0(D_8015FD6C[D_8015FD64]);
}

