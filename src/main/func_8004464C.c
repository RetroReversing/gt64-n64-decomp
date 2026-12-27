#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct SaveRequest {
    s16 command;
    s16 index;
    u8 pad04[0x1C];
    void *payload;
} SaveRequest;

extern char D_800E88B0[32];
extern char D_800F1330[24];
extern SaveRequest D_8019A250[4];
s32 osSendMesg(void *, void *, s32);

void func_8004464C(s16 arg0) {
    SaveRequest *request;
    s16 index = arg0;

    request = &D_8019A250[index];
    request->index = index;
    request->payload = D_800E88B0;
    request->command = 0xD;
    osSendMesg(D_800F1330, request, 1);
}

