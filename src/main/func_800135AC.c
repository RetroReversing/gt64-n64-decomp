#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct {
    u8 pad[0x16A];
    u16 mode;
} Inner;
typedef struct {
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ Inner *inner;
    /* 0x010 */ u8 pad1[0x12];
    /* 0x022 */ u16 index;
    /* 0x024 */ u8 pad2[0x12C];
    /* 0x150 */ s16 channel;
    /* 0x152 */ s16 unk152;                         /* inferred */
} State;                                            /* size = 0x154 */
extern u8 D_8008E7D0[];
extern State *D_800DB5D0;
extern Inner *D_800DB5D4;
extern u16 D_800E886E;


M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sprintf(u8 *, M2C_UNK *);                   /* extern */
extern M2C_UNK D_8015FDF8;
extern M2C_UNK D_80160450;
extern M2C_UNK func_80013DC4;
extern M2C_UNK func_800206EC;
extern M2C_UNK func_80023CF4;
extern M2C_UNK func_800247FC;

void func_800135AC(void) {
    sprintf(&D_800DB5D0->pad2[2], "VIEW CONTROL");
    D_800DB5D4 = D_800DB5D0->inner;
    func_800015C0(&func_800206EC, 0x1410, 1);
    func_800015C0(&func_80023CF4, 0x1420, 1);
    func_800015C0(&func_800247FC, 0x1810, 1);
    D_800DB5D0->index = 1;
    M2C_FIELD(D_800DB5D0, f32 *, 0x64) = 0.0f;
    M2C_FIELD(D_800DB5D0, u8 **, 0x120) = D_8008E7D0;
    M2C_FIELD(D_800DB5D0, f32 *, 0x128) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x12C) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x124) = 1.0f;
    M2C_FIELD(D_800DB5D0, s16 *, 0x80) = 0;
    if (D_800E886E != 0x1234) {
        M2C_FIELD(D_8008E7D0, s16 *, 0x58) = 0xB;
        M2C_FIELD(D_8008E7D0, s16 *, 0x5A) = 7;
        M2C_FIELD(D_8008E7D0, s16 *, 0x5C) = 1;
    } else {
        M2C_FIELD(D_8008E7D0, s16 *, 0x58) = 7;
        M2C_FIELD(D_8008E7D0, s16 *, 0x5A) = 0xB;
        M2C_FIELD(D_8008E7D0, s16 *, 0x5C) = 1;
    }
    M2C_FIELD(D_800DB5D0, u16 *, 0x158) = (u16) D_800DB5D4->mode;
    D_800DB5D0->channel = -1;
    D_800DB5D0->unk152 = D_800DB5D0->channel + 1;
    M2C_FIELD(D_800DB5D0, s16 *, 0x154) = -1;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x148) = &D_8015FDF8;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x14C) = &D_80160450;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80013DC4;
}

