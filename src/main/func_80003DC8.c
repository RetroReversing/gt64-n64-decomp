#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef struct { u16 h[9]; } S12;
typedef struct { u8 b[0x40]; } S64;
typedef struct { s32 w[17]; } S44;
typedef struct { u8 b[0x20]; } S32;

extern S12 D_800667DC;
extern S32 D_800667F0;
extern S44 D_80066810;
extern S64 D_80066854;
extern void **D_800DB5D0;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern s32 D_800E8830;
extern u8 D_8015FD68[4];
extern u16 D_8015FD82;
extern u16 D_8015FD8A;
extern u16 D_8015FD94;
extern void func_80004068(void);
s32 guRandom(void);

void func_80003DC8(void) {
    S12 spD4;
    S32 spB4;
    S44 sp70;
    S64 sp30;
    s32 off;
    s32 var_v0;
    u8 *src;

    spD4 = D_800667DC;
    spB4 = D_800667F0;
    sp70 = D_80066810;
    sp30 = D_80066854;

    if (D_800E884C == 1) {
        if (D_800E884E == 0) {
            off = (u32)guRandom() + (u32)D_800E8830;
            if (D_8015FD82 == 3) {
                off = (s32)sp30.b[off & 0x3F]; off *= 4;
                src = (u8 *)&sp70 + off;



                D_8015FD68[0] = src[0];
                D_8015FD68[1] = src[1];
                D_8015FD68[2] = src[2];
                D_8015FD68[3] = src[3];
            }
 else {
                off = (s32)spB4.b[off & 0x1F]; off *= 2;
                src = (u8 *)&spD4 + off;
                D_8015FD68[0] = src[0];
                D_8015FD68[3] = src[1];
            }
        }
    }
 else if (D_800E884C == 4 || D_800E884C == 5) {
        if (D_800E884C == 4) {
            var_v0 = D_8015FD8A;
        }
 else {
            var_v0 = D_8015FD94;
        }
        if (var_v0 == 2) {
            off = sp30.b[((u32)guRandom() + (u32)D_800E8830) & 0x3F]; off *= 4;
        } else if (var_v0 == 0) {
            off = 0;
        } else {
            off = 0x34;
        }
        src = (u8 *) &sp70 + off;
        D_8015FD68[0] = src[0];
        D_8015FD68[1] = src[1];
        D_8015FD68[2] = src[2];
        D_8015FD68[3] = src[3];
    }
    *D_800DB5D0 = func_80004068;
}

