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

extern u8 D_8011A594;
extern u8 D_8011A595;
void func_8000C8A0(s32 arg0);
extern M2C_UNK D_800F5C68;
extern M2C_UNK D_800F5DD8;
extern M2C_UNK D_80110918;
extern M2C_UNK D_80110920;
extern M2C_UNK D_80110928;

void func_80008F10(void) {
    int v0;
    int v1;
    int v4;
    char *v5;
    v0 = D_8011A594;
    v1 = v0 * 120;
    *(short *) ((char *) ((v0 * 0x1E08) + (char *) (&D_80110928)) + 0x0) = 0;
    *(short *) ((char *) (v1 + (char *) (&D_800F5DD8)) + 0x74) = 0;
    *(int *) ((char *) (v1 + (char *) (&D_800F5DD8)) + 0x70) = 0;
    v4 = v0 * 4;
    v5 = (char *) (&D_80110920) + v4;
    *(int *)v5 = *(int *)((char *)&D_80110920 + ((D_8011A595 & -129) * 4));
    *(int *)(v4 + (char *)&D_80110918) = *(int *)v5;
    func_8000C8A0((s32)(v1 + (char *)&D_800F5C68));

}

