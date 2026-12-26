#include "common_local_source_395136993013.h"

typedef struct { u16 v[11]; } E;
extern E D_8015FD98[];

u16 func_801B7044(u8 *a0, s32 a1) {
    u16 sum = 0;
    s32 n = 11;
    s32 i;

    for (i = 0; i < n; i++) {
        *a0++ = D_8015FD98[a1].v[i];
        sum += D_8015FD98[a1].v[i];
    }
    return sum;
}
