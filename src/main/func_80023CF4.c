#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK, void **);
M2C_UNK sprintf(void *, M2C_UNK *);
extern M2C_UNK D_8008F6D4;
extern M2C_UNK D_8008F6F4;
extern u16 D_8008F716;
extern u16 D_8008F726;
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern u16 D_800E8868;
extern u16 D_800E886E;
extern M2C_UNK func_80023E88;
extern M2C_UNK func_8002428C;

void func_80023CF4(void) {
    sprintf(D_800DB5D0 + 0x26, "CAR NAVI");
    D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    M2C_FIELD(D_800DB5D0, u16 *, 0x22) = (u16) M2C_FIELD(D_800DB5D4, u16 *, 0x22);
    M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) (M2C_FIELD(D_800DB5D4, f32 *, 0x12C) + ((f64) M2C_FIELD(D_800DB5D4, f32 *, 0x124) * 96.0));
    if (D_800E886E != 0x1234) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x120) = (s32) *((M2C_UNK *)((s8 *)&D_8008F6D4 + (D_800E8868 * 4)));
        M2C_FIELD(D_800DB5D0, u16 *, 0x128) = (u16) (*((u16 *)((s8 *)&D_8008F716 + (D_800E8868 * 2))) - 1);
    } else {
        M2C_FIELD(D_800DB5D0, s32 *, 0x120) = (s32) *((M2C_UNK *)((s8 *)&D_8008F6F4 + (D_800E8868 * 4)));
        M2C_FIELD(D_800DB5D0, u16 *, 0x128) = (u16) (*((u16 *)((s8 *)&D_8008F726 + (D_800E8868 * 2))) - 1);
    }
    M2C_FIELD(D_800DB5D0, s16 *, 0x124) = 0;
    M2C_FIELD(D_800DB5D0, u16 *, 0x126) = (u16) M2C_FIELD(D_800DB5D0, u16 *, 0x128);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0;
    M2C_FIELD(D_800DB5D0, s16 *, 0x12A) = (s16) M2C_FIELD(D_800DB5D4, s16 *, 0x15A);
    M2C_FIELD(D_800DB5D0, s16 *, 0x12C) = 0;
    func_800015C0(&func_8002428C, 0x1421, 1, &D_800DB5D4);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80023E88;
}

