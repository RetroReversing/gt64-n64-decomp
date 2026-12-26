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

extern int D_800DB3CC;
void osSpTaskStartGo(s32); /* matched callee */
void osSpTaskYield(void); /* matched callee */
s32 osSpTaskYielded(void *); /* matched callee */
s32 osRecvMesg();
s32 osSendMesg();
s32 osSpTaskLoad();
s32 osWritebackDCacheAll();
extern u8 *D_800DB250;
extern char D_800DB334[];
extern char D_800DB28C[];
extern char D_80066910[];
extern char D_800DB2FC[];

void func_80007AC4(void) {
    void *sp48;
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s0;

    sp48 = NULL;

loop_1:
    osRecvMesg(D_800DB2FC, &D_800DB250, 1);
    osWritebackDCacheAll();
    temp_s1 = D_800DB3CC;
    if (temp_s1 != 0) {
        osSpTaskYield();
        osRecvMesg(D_800DB28C, &sp48, 1);

        if (osSpTaskYielded(temp_s1 + 0x28) != 0) {
            var_s0 = 2;
        }
    }
    M2C_FIELD(D_800DB334, s32 **, 0x178) = (void *) D_800DB250;
    osSpTaskLoad((s32) (D_800DB250 + 0x10));
    osSpTaskStartGo((s32) (D_800DB250 + 0x10));
    osRecvMesg(D_800DB28C, &sp48, 1);
    M2C_FIELD(D_800DB334, s32 **, 0x178) = NULL;
    if ((*(int *) &D_80066910) != 0) {
        osSendMesg(D_80066910, &sp48, 1);
    }
    if (var_s0 == 1) {
        temp_s0 = temp_s1 + 0x28;
        osSpTaskLoad(temp_s0);
        osSpTaskStartGo(temp_s0);
    }
 else if (var_s0 == 2) {
        osSendMesg(D_800DB28C, &sp48, 1);
    }

    osSendMesg(M2C_FIELD(D_800DB250, s32 **, 0x50), M2C_FIELD(D_800DB250, void ***, 0x54), 1);
    goto loop_1;
}
