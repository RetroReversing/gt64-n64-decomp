#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike func_801A36E0 (80% similar) by autopilot; 380 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
extern void * D_800DB5D0;
extern s32 D_80162D0C;
extern u8 D_80162CAE[];
void func_801A8304(void);
void func_801A83A8(void);
void func_801A4218(void);
void func_801A31FC(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_801A2610(M2C_UNK, M2C_UNK);            /* extern */
s32 func_801A27B8(M2C_UNK);                         /* extern */

extern short D_800E8850;
void func_801A4134(void) {
    s32 temp_v0;

    func_801A2610(D_80162CAE, 13);
    temp_v0 = func_801A27B8(0);
    if (temp_v0 > 0) {

D_800E8850 = (*(short *) ((char *) &D_80162CAE + 0x0)) + 1;
        M2C_FIELD(D_800DB5D0, s16 *, 0x160) = 0x1;

func_800015C0(&func_801A8304, 0x48E0, 1);
        func_800015C0(func_801A83A8, 0x48E1, 1);


        M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801A4218;
        return;
    }
    if (temp_v0 < 0) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x158) = 0x4800;
        M2C_FIELD(D_800DB5D0, s16 *, 0x15A) = 0x48FF;
*(short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x15e) = 14;
        M2C_FIELD(D_800DB5D0, s32 *, 0) = D_80162D0C;

    }
}
