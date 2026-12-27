#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_80042118(s32 rom, void *dest, s32 length);
extern s8 D_8011A598;

u8 *func_80001A24(s32 rom, u8 *dest, s32 length) {
    if (D_8011A598 <= 0) {
        func_80042118(rom, dest, length);
        return dest + length;
    }
    return 0;
}

