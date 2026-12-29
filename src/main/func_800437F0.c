#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[2];
    u16 index;
    u8 pad1[6];
    u8 flags;
    u8 id;
    s32 ptr;
} Ctl;
typedef struct {
    unsigned int high : 1;
    unsigned int bits : 7;
} Flags;
extern s16 D_800E884C;
extern Ctl D_80199FF0;
s16 func_80042780(s16 arg0, s16 arg1, s16 arg2, s16 arg3);
s32 func_80045A1C(s32 arg0, s32 arg1);
s32 func_80045AE4(s32 arg0, s32 arg1);
extern s16 D_80095A54[];
extern s16 D_80095A64[];
extern f64 D_800AD530;
extern f64 D_800AD538;
extern s32 D_8019A04C;
extern s16 D_8019A088;

void func_800437F0(f32 arg0, s16 arg1, s16 arg2) {
    s16 sp26;
    s32 var_a0;

    if ((D_800E884C != 4) && (D_8019A088 == 0)) {
        if ((u32)arg1 >= 7U) {
            arg1 = 0;
        }
        if (((f64)arg0 > 0.0) && ((f64)arg0 < D_800AD530)) {
            sp26 = 105 - (s16)((f64)arg0 * D_800AD538);
        } else {
            sp26 = 0;
        }
        if (D_80095A64[arg1] == D_80095A64[arg2]) {
            arg1 = 6;
        }
        if (arg1 != *(s16 *)&D_80199FF0) {
            if (*(s32 *)((u8 *)&D_80199FF0 + 0x5C) != 0) {
                func_80045A1C(*(s32 *)((u8 *)&D_80199FF0 + 0x5C), 0);
            }
            *(s16 *)((u8 *)&D_80199FF0 + 0x3E) = 0;
            ((Flags *)((u8 *)&D_80199FF0 + 0x2C))->bits = 0;
            *(s32 *)((u8 *)&D_80199FF0 + 0x2C) = 0;
            *(s32 *)((u8 *)&D_80199FF0 + 0x5C) = 0;
            *(s16 *)&D_80199FF0 = arg1;
        }
        var_a0 = *(s32 *)((u8 *)&D_80199FF0 + 0x5C);
        if (var_a0 == 0) {
            func_80042780(7, 4, D_80095A54[arg1], 0x80);
            var_a0 = D_8019A04C;
        }
        if (var_a0 != 0) {
            func_80045AE4(var_a0, sp26);
        }
    }
}

