#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

s32 func_80015548(void); /* matched callee */
s32 func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_800153C0(M2C_UNK);                     /* extern */
s32 func_8001653C(void);                       /* extern */
s32 func_800173EC();                                /* extern */
M2C_UNK func_800434D8(s16);                    /* extern */
M2C_UNK func_80044734(M2C_UNK, s32);                /* extern */
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC34;
extern s16 D_8015FD18;
extern M2C_UNK func_8001626C;
extern M2C_UNK func_80017E78;
extern M2C_UNK func_800182B8;
extern M2C_UNK func_80018408;

void func_80017D5C(void) {

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    func_80015548();
    M2C_FIELD(D_800DB5D0, u16 *, 0x15A) = (u16) M2C_FIELD(D_800DB5D4, u16 *, 0x16A);
    if (func_800173EC() != 0) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80017E78;
    }
 else if (D_8015FD18 < 0) {
        if (func_800015C0(&func_8001626C, 0xFFF0, 1) != 0) {
            M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_800182B8;
        }
    }
 else if (func_8001653C() != 0) {
        s32 index;
        index = M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1;
        func_800434D8(index);
        func_80044734(1, (s16)index);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80018408;
    }
    if (D_8015FC34 == 0x18) {
        func_800153C0(0xC8);
    }
}

