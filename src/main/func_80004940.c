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

M2C_UNK func_800423F0();                            /* extern */
M2C_UNK func_80042A88();                            /* extern */
M2C_UNK func_800430C4();                            /* extern */
extern u8 D_800DB24D;
extern M2C_UNK **D_800DB5D0;
extern s8 D_800E8837;
extern M2C_UNK func_800046C4;
extern M2C_UNK func_80004A2C;
extern M2C_UNK func_80004B6C;
extern M2C_UNK func_80004C10;

void func_80004940(void) {
    s32 temp_t1;
    s32 temp_t8;
    u8 temp_v0;

    D_800DB24D = D_800DB24D | 0xC;
    temp_t8 = D_800DB24D & 0xF0;
    if (temp_t8 == 0x10) {
        D_800DB24D = 0;
        *D_800DB5D0 = &func_800046C4;
        return;
    }
    if (temp_t8 != 0) {
        D_800E8837 = 0;
        func_800423F0();
        func_800430C4();
        func_80042A88();
        temp_t1 = D_800DB24D & 0xF0;
        switch (temp_t1) {                          /* irregular */
        case 0x20:
            *D_800DB5D0 = &func_80004A2C;
            return;
        case 0x80:
            *D_800DB5D0 = &func_80004B6C;
            return;
        case 0x40:
            *D_800DB5D0 = &func_80004C10;
            break;
        }
    }
}

