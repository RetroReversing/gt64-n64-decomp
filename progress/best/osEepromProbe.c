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

s32 __osEepStatus(s32, u16 *);                      /* extern */
M2C_UNK func_80054290();                            /* extern */
M2C_UNK func_800542D4();                            /* extern */

s32 osEepromProbe(s32 arg0) {
int *__repair_home0 = &arg0;

    s32 sp2C;
    u16 sp2A;
    u16 sp24;

    sp2C = 0;
    func_80054290();
    sp2C = __osEepStatus((*__repair_home0), &sp24);
    sp2A = sp24 & 0xC000;
    if (sp2C != 0) {
        sp2C = 0;
    } else {
        switch (sp2A) {                             /* irregular */
        case 0x8000:
            sp2C = 1;
            break;
        case 0xC000:
            sp2C = 2;
            break;
        }
    }
    func_800542D4();
    return sp2C;
}
