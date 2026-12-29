#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u32 func_80001A24(s32, s32, s32);
extern s32 func_80009000(s32, s32);
extern u16 D_80066604[];
extern u32 D_80066624[];
extern u32 D_8006669C[];
extern u8 D_800E8839;
extern u16 D_800E8858[];
extern s32 D_80110050[];
extern s32 D_80110090[];

extern s32 D_008339D0;
extern s32 D_00847AB0;
extern s32 D_00855BF0;
extern s32 D_00857470;
extern s32 D_0085DAE0;
extern s32 D_0085ED20;
extern s32 D_00864090;
extern s32 D_00865430;

extern s32 D_847AB0;
extern s32 D_855BF0;
extern s32 D_857470;
extern s32 D_85DAE0;
extern s32 D_85ED20;
extern s32 D_864090;
extern s32 D_865430;

s32 func_80001C10(s32 arg0, s32 arg1) {
    s32 i;
    u16 mask;
    s32 addr;
    s32 id;

    func_80009000(1, arg0); addr = func_80001A24((s32)&D_008339D0, arg0, (s32)&D_847AB0 - (s32)&D_008339D0);
    if (D_800E8839 != 0x31) {
        for (i = 0; i < arg1; i++) {
            id = D_800E8858[i];
            if (D_80066604[id] == 1) {
                func_80009000(2, addr); addr = func_80001A24((s32)&D_00847AB0, addr, (s32)&D_855BF0 - (s32)&D_00847AB0);
                func_80009000(6, addr); addr = func_80001A24((s32)&D_00855BF0, addr, (s32)&D_857470 - (s32)&D_00855BF0);
                break;
            }
        }
        for (i = 0; i < arg1; i++) {
            id = D_800E8858[i];
            if (D_80066604[id] == 2) {
                func_80009000(3, addr); addr = func_80001A24((s32)&D_00857470, addr, (s32)&D_85DAE0 - (s32)&D_00857470);
                func_80009000(7, addr); addr = func_80001A24((s32)&D_0085DAE0, addr, (s32)&D_85ED20 - (s32)&D_0085DAE0);
                break;
            }
        }
        for (i = 0; i < arg1; i++) {
            id = D_800E8858[i];
            if (D_80066604[id] == 3) {
                func_80009000(4, addr); addr = func_80001A24((s32)&D_0085ED20, addr, (s32)&D_864090 - (s32)&D_0085ED20);
                func_80009000(8, addr); addr = func_80001A24((s32)&D_00864090, addr, (s32)&D_865430 - (s32)&D_00864090);
                break;
            }
        }
    }
    mask = 0;
    for (i = 0; i < arg1; i++) {
        id = D_800E8858[i];
        if (id != 0 && !((mask >> id) & 1)) {
            D_80110050[id] = addr;
            addr = func_80001A24(D_80066624[id * 2], addr, D_80066624[id * 2 + 1] - D_80066624[id * 2]);
            D_80110090[id] = addr;
            addr = func_80001A24(D_8006669C[id * 2], addr, D_8006669C[id * 2 + 1] - D_8006669C[id * 2]);
            mask |= 1 << id;
        }
    }
    return addr;
}

