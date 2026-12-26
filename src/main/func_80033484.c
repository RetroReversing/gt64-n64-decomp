#include "common.h"

extern char D_800F13F8[];

void func_80033484(void *arg0, s32 arg1) {
    s32 i;
    i = arg1 * 6;
    *(u16 *) ((char *) arg0 + 0x10) = *(u16 *) (D_800F13F8 + i);
}
