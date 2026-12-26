/* Partial candidate from function #111669150806 in project #26; rechecked locally. */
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

s32 osVirtualToPhysical(s32);                             /* extern */
extern M2C_UNK D_800A81D0;
extern s32 D_A4600000;
extern s32 D_A4600004;
extern s32 D_A4600008;
extern s32 D_A460000C;
extern s32 D_A4600010;
extern s32 D_A4600014;
extern s32 D_A4600018;
extern s32 D_A460001C;
extern s32 D_A4600020;
extern s32 D_A4600024;
extern s32 D_A4600028;
extern s32 D_A460002C;
extern s32 D_A4600030;

s32 osEPiRawStartDma(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
int *__repair_home3 = &arg3;

    s32 sp2C;
    s32 sp28;
    void *sp24;
    u8 temp_t4;
    u8 temp_t5;
    u8 temp_t5_2;
    u8 temp_t5_3;
    u8 temp_t5_4;
    u8 temp_t8;
    u8 temp_t8_2;
    u8 temp_t8_3;
    u8 temp_t8_4;
    void *temp_t6;

    sp2C = D_A4600010;
    if (D_A4600010 & 3) {
        do {
            sp2C = D_A4600010;
        } while (sp2C & 3);
    }
    temp_t4 = M2C_FIELD(arg0, u8 *, 9);
    temp_t6 = *(&D_800A81D0 + (temp_t4 * 4));
    sp28 = (s32) temp_t4;
    if (temp_t6 != arg0) {
        sp24 = temp_t6;
        if (temp_t4 == 0) {
            temp_t8 = M2C_FIELD(arg0, u8 *, 5);
            if (M2C_FIELD(temp_t6, u8 *, 5) != temp_t8) {
                D_A4600014 = (s32) temp_t8;
            }
            temp_t5 = M2C_FIELD(arg0, u8 *, 6);
            if (M2C_FIELD(sp24, u8 *, 6) != temp_t5) {
                D_A460001C = (s32) temp_t5;
            }
            temp_t8_2 = M2C_FIELD(arg0, u8 *, 7);
            if (M2C_FIELD(sp24, u8 *, 7) != temp_t8_2) {
                D_A4600020 = (s32) temp_t8_2;
            }
            temp_t5_2 = M2C_FIELD(arg0, u8 *, 8);
            if (M2C_FIELD(sp24, u8 *, 8) != temp_t5_2) {
                D_A4600018 = (s32) temp_t5_2;
            }
        } else {
            temp_t8_3 = M2C_FIELD(arg0, u8 *, 5);
            if (M2C_FIELD(sp24, u8 *, 5) != temp_t8_3) {
                D_A4600024 = (s32) temp_t8_3;
            }
            temp_t5_3 = M2C_FIELD(arg0, u8 *, 6);
            if (M2C_FIELD(sp24, u8 *, 6) != temp_t5_3) {
                D_A460002C = (s32) temp_t5_3;
            }
            temp_t8_4 = M2C_FIELD(arg0, u8 *, 7);
            if (M2C_FIELD(sp24, u8 *, 7) != temp_t8_4) {
                D_A4600030 = (s32) temp_t8_4;
            }
            temp_t5_4 = M2C_FIELD(arg0, u8 *, 8);
            if (M2C_FIELD(sp24, u8 *, 8) != temp_t5_4) {
                D_A4600028 = (s32) temp_t5_4;
            }
        }
        *(&D_800A81D0 + (sp28 * 4)) = arg0;
    }
    D_A4600000 = osVirtualToPhysical((*__repair_home3));
    D_A4600004 = (M2C_FIELD(arg0, s32 *, 0xC) | arg2) & 0x1FFFFFFF;
    switch (arg1) {                                 /* irregular */
    case 0:
        D_A460000C = arg4 - 1;
block_27:
        return 0;
    case 1:
        D_A4600008 = arg4 - 1;
        goto block_27;
    default:
        return -1;
    }
}
