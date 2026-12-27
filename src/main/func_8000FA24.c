#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80011964(s32);                         /* extern */
M2C_UNK func_80025530();                            /* extern */
M2C_UNK func_80025EA8(s32);                         /* extern */
extern M2C_UNK D_8008E7D0;
extern M2C_UNK D_8008EA58;
extern M2C_UNK D_8008EAB8;
extern void *D_800DB5D0;
extern u16 D_800E8868;
extern M2C_UNK D_800F1450;
extern s16 D_8015FC30;
extern s16 D_8015FC32;
extern s16 D_8015FC38;
extern s16 D_8015FC3A;
extern s16 D_8015FD54;
extern M2C_UNK D_8015FD58;
extern s16 D_8015FD60;
extern s16 D_8015FD62;
extern s16 D_8015FD64;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} D_801608E0_rec;
extern D_801608E0_rec D_801608E0[2];
extern M2C_UNK func_8000FBC0;
extern M2C_UNK func_8001F4FC;
extern M2C_UNK func_8002D110;
extern M2C_UNK func_8002D2FC;
extern M2C_UNK func_80032C04;

void func_8000FA24(void) {
    s32 i;
    D_8015FC38 = -1;
    D_8015FC3A = 1;
    M2C_FIELD(&D_800F1450, s16 *, 0) = 0;
    M2C_FIELD(&D_800F1450, s16 *, 2) = 0;
    for (i = 0; i < 2; i++) {
        D_801608E0[i].unk4 = 0;
        D_801608E0[i].unk8 = 0;
        D_801608E0[i].unkC = 0;
        D_801608E0[i].unk0 = 0;
    }
    func_80025EA8(D_800E8868 - 1);
    D_8015FD60 = 0;
    D_8015FD62 = 0;
    D_8015FD64 = 0;
    func_80011964((s32) (D_800E8868 - 1) >> 1);
    D_8015FC32 = 0;
    func_80025530();
    D_8015FC30 = 0;
    func_800015C0(&func_8002D110, 0x1010, 1);
    func_800015C0(&func_8002D2FC, 0x1011, 1);
    func_800015C0(&func_80032C04, 0x101F, 1);
    func_800015C0(&func_8001F4FC, 0x1200, 1);
    D_8015FD54 = 0;
    M2C_FIELD(&D_8015FD58, M2C_UNK **, 0) = &D_8008E7D0;
    M2C_FIELD(&D_8015FD58, M2C_UNK **, 4) = &D_8008E7D0;
    M2C_FIELD(&D_8008E7D0, s16 *, 0x58) = 0xA;
    M2C_FIELD(&D_8008E7D0, s16 *, 0x5A) = 0xA;
    M2C_FIELD(&D_8008E7D0, s16 *, 0x5C) = 2;
    M2C_FIELD(&D_8008EA58, s16 *, 0x58) = 8;
    M2C_FIELD(&D_8008EA58, s16 *, 0x5A) = 8;
    M2C_FIELD(&D_8008EA58, s16 *, 0x5C) = 2;
    M2C_FIELD(&D_8008EAB8, s16 *, 0x58) = 8;
    M2C_FIELD(&D_8008EAB8, s16 *, 0x5A) = 8;
    M2C_FIELD(&D_8008EAB8, s16 *, 0x5C) = 6;
    D_8015FC30 = 0xFF;
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000FBC0;
}

