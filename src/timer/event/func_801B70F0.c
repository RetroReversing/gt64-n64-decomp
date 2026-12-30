#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u16 gEventRowValues[11];

/* Copies the 11 row values from src into gEventRowValues, widening each byte to a halfword. */
void func_801B70F0(const u8 *src) {
    s32 i;
    s32 n = 11;
    u16 *dst = gEventRowValues;
    for (i = 0; i < n; i++) {
        dst[i] = *src++;
    }
}
