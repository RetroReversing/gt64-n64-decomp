#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern char D_800AA990[], D_800AA994[], D_800AA998[], D_800AA9BC[], D_800AA9C4[];
extern char D_800AA9AC[], D_800AA9B4[], D_800AA99C[], D_800AA9A4[];
void func_8000CD84(const char *, s32, s32, u16, s16);
void func_8000CF80(s32, s32, s32, u16, s16);
void func_80014660(s16);
s32 func_80015548(void);
void func_80015728(void);
void func_800157A8(s32, s32);
void func_80021A58(s32, s32);
s32 sprintf(char *, const char *, ...);
extern u16 D_80093790;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern s16 D_8016090E;

s32 func_8001B090(void) {
    s32 sp54;
    s32 var_v0;

    sp54 = 0;
    func_80015548();
    *(u16 *)((u8 *)D_800DB5D0 + 0x15A) = *(u16 *)((u8 *)D_800DB5D4 + 0x16A);
    func_80015728();
    if (*(s16 *)((u8 *)D_800DB5D0 + 0x150) < D_8015FC34) {
        struct {
            char time[16];
            char label[8];
        } buffers;

        func_800157A8(*(u16 *)((u8 *)D_800DB5D0 + 0x22) - 1, *(u16 *)((u8 *)D_800DB5D4 + 0x16A));
        if (*(s16 *)((u8 *)D_800DB5D0 + 0x162) == 1) {
            D_8016090E = *(s16 *)((u8 *)D_800DB5D0 + 0x150);
        }
        sprintf(buffers.label, D_800AA990, *(s16 *)((u8 *)D_800DB5D0 + 0x162));
        if (*(s16 *)((u8 *)D_800DB5D0 + 0x162) == 1) {
            var_v0 = 8;
        }
 else {
            var_v0 = 9;
        }
        func_8000CD84(buffers.label, 0xF8, 0x20, 3, var_v0);
        func_8000CF80((s32)D_800AA994, 0x100, 0x20, 3, 9);
        func_8000CF80((s32)D_800AA998, 0xF2, 0x18, 0, 0);
        var_v0 = *(s16 *)((u8 *)D_800DB5D0 + 0x150);
        if (var_v0 < 0) {
            var_v0 = 0;
        }
        func_80014660(-1);
        switch (D_80093790) {
        case 0:
            sprintf(buffers.label, D_800AA99C, var_v0 + 1);
            func_8000CD84(buffers.label, 0x18, 0x18, 0, 3);
            sprintf(buffers.label, D_800AA9A4, D_8015FC34);
            func_8000CD84(buffers.label, 0x40, 0x18, 0, 6);
            break;
        case 1:
            sprintf(buffers.label, D_800AA9AC, var_v0 + 1);
            func_8000CD84(buffers.label, 0x18, 0x18, 0, 3);
            sprintf(buffers.label, D_800AA9B4, D_8015FC34);
            func_8000CD84(buffers.label, 0x46, 0x18, 0, 6);
            break;
        case 2:
            sprintf(buffers.label, D_800AA9BC, var_v0 + 1);
            func_8000CD84(buffers.label, 0x18, 0x18, 0, 3);
            sprintf(buffers.label, D_800AA9C4, D_8015FC34);
            func_8000CD84(buffers.label, 0x4C, 0x18, 0, 6);
            break;
        }
        func_80021A58(*(s32 *)((u8 *)D_800DB5D0 + 0x130) / 10, (s32)buffers.time);
        func_8000CD84(buffers.time, 0x18, 0x20, 7, 3);
    }
 else {
        void *temp_v1;

        temp_v1 = *(void **)((u8 *)D_800DB5D4 + 0xC);
        *(u8 *)((u8 *)temp_v1 + 0x121) |= *(u16 *)((u8 *)D_800DB5D0 + 0x22);
        D_8015FC30 &= ~*(u16 *)((u8 *)D_800DB5D0 + 0x22);
        sp54 = 1;
    }
    return sp54;
}

