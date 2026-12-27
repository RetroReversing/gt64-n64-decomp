#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_800489BC();
extern s32 D_800AA4F4;
extern s32 D_800AA504;
extern s32 D_800AA51C;
extern s32 D_800AA534;
extern s32 D_800AA54C;
extern s32 D_800AA564;
extern s32 D_800AA57C;
extern s32 D_800AA594;
extern s32 D_800AA5B4;
extern s32 D_800AA5D0;
extern s32 D_800AA5DC;
extern s32 D_800F5E48;
extern u8 D_8011A595;

void func_8000C480(void) {
    u8 *temp_s0;
    void *var_s1;

    func_800489BC(&D_800AA4F4, (void *)0x1B, 0x5B, 0x48, 0x1B, 0x5B, 0x4A);
    var_s1 = *((s32 *)((s8 *)&D_800F5E48 + (D_8011A595 * 0x78)));
    if (var_s1 != NULL) {
        do {
            temp_s0 = *(u8 **)((s8 *)var_s1 + 4);
            func_800489BC(&D_800AA504, temp_s0 + 0x26);
            func_800489BC(&D_800AA51C, temp_s0);
            func_800489BC(&D_800AA534, *(u8 **)(temp_s0 + 0x10));
            func_800489BC(&D_800AA54C, *(long long *)(temp_s0 + 0x40));
            func_800489BC(&D_800AA564, *(long long *)(temp_s0 + 0x48));
            func_800489BC(&D_800AA57C, *(long long *)(temp_s0 + 0x50));
            func_800489BC(&D_800AA594, (void *) (s32) *(f32 *)(temp_s0 + 0x5C), (s32) *(f32 *)(temp_s0 + 0x64), (s32) *(f32 *)(temp_s0 + 0x60));
            func_800489BC(&D_800AA5B4, (void *) *(u8 *)(temp_s0 + 0x82));
            var_s1 = *(void **)((s8 *)var_s1 + 0);
        } while (var_s1 != NULL);
        func_800489BC(&D_800AA5D0);
        return;
    }
    func_800489BC(&D_800AA5DC);
}

