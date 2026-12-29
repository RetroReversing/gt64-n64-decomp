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

extern void *gEventTimer;
extern s32 func_80006C84;
extern s32 updateEventMenuSelection;

void func_800073C0(void) {
char *__repair_addr;

    s16 temp_a0;
__repair_addr = (char *)((s8 *)gEventTimer + 0x120);


    temp_a0 = (*(s16 *)(__repair_addr));
    if (temp_a0 == 0) {
        (*(s32 **)((s8 *)gEventTimer + 0)) = &updateEventMenuSelection;
        return;
    }
    if (temp_a0 < 0) {
        (*(s32 **)((s8 *)gEventTimer + 0)) = &func_80006C84;
    }
}
