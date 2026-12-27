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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_800015C0();
s32 func_8000E04C();
s32 sprintf();
extern char D_8008F194[];
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern s32 func_80020808;
extern s32 func_80020830;
extern s32 func_80020A88;
extern s32 func_80020BFC;

void func_800206EC(void) {
char *__repair_addr;

    sprintf(D_800DB5D0 + 0x26, "ConPane");
    D_800DB5D4 = M2C_FIELD(D_800DB5D0, s32 **, 0xC);
    func_800015C0(&func_80020830, 0x1421, 1);
    func_800015C0(&func_80020A88, 0x1422, 1);
    func_800015C0(&func_80020BFC, 0x1423, 1);
    func_8000E04C(D_8008F194);
    M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) M2C_FIELD(D_800DB5D4, f32 *, 0x128);
    M2C_FIELD(D_800DB5D0, u16 *, 0x80) += M2C_FIELD(D_800DB5D4, u16 *, 0x80);
__repair_addr = (char *)(M2C_FIELD(D_800DB5D4, s32 **, 0x120));

    M2C_FIELD(D_800DB5D0, s32 *, 0x88) = (s32) M2C_FIELD(__repair_addr, s32 *, 0x50);
    M2C_FIELD(D_800DB5D0, s16 *, 0x76) = 0x85;
    M2C_FIELD(D_800DB5D0, u8 *, 0x118) |= 0x80;
    M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_80020808;
}

