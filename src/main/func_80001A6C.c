#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void func_80042118(u8 *, u8 *, u32);
extern void func_80048EE0(void *, s32);
extern void osInvalDCache(void *, s32);
extern void osInvalICache(void *, s32);
extern s8 D_8011A598;

u8 *func_80001A6C(void *arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, u32 arg5, void *arg6, s32 arg7, u8 *arg8) {
    if (D_8011A598 <= 0) {
        if (arg1 != 0) {
            osInvalICache(arg0, arg1);
        }
        if (arg3 != 0) {
            osInvalDCache(arg2, arg3);
        }
        func_80042118(arg4, arg8, arg5);
        if (arg7 != 0) {
            func_80048EE0(arg6, arg7);
        }
        return arg8 + arg5;
    }
    return 0;
}

