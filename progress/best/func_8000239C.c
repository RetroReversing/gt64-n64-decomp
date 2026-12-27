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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80001A24();
extern char D_80066514[];
extern char D_80066554[];
extern char D_80066594[];
extern char D_801DB720[];
extern char D_801DD020[];
extern char D_801DD820[];

void func_8000239C(s32 arg0) {
    int pad[2];
    s32 sp24;
    
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_t0;
    s32 temp_v1;
    void *temp_v0;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_t0 = arg0 * 8;
    sp24 = arg0 & 0xFE;
    temp_v0 = temp_t0 + D_80066554;
    temp_v1 = M2C_FIELD(temp_v0, s32 *, 0);
    arg0 = temp_t0;
    func_80001A24(temp_v1, D_801DB720, M2C_FIELD(temp_v0, s32 *, 4) - temp_v1);
    temp_v1_2 = (sp24 * 4) + D_80066594;
    temp_a3 = M2C_FIELD(temp_v1_2, s32 *, 0);
    func_80001A24(temp_a3, D_801DD020, M2C_FIELD(temp_v1_2, s32 *, 4) - temp_a3, temp_a3);
    temp_v1_3 = arg0 + D_80066514;
    temp_a3_2 = M2C_FIELD(temp_v1_3, s32 *, 0);
    func_80001A24(temp_a3_2, D_801DD820, M2C_FIELD(temp_v1_3, s32 *, 4) - temp_a3_2, temp_a3_2);
}
