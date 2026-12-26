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

M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK, void **); /* extern */
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern M2C_UNK func_8000172C;

void func_8002C384(void) {
    s32 var_v1;
    void *temp_t9;
    void *temp_v0;

    temp_v0 = D_800DB5D0;
    var_v1 = M2C_FIELD(temp_v0, s32 *, 0x1C);
    if (!(var_v1 & 7)) {
        func_80042480(4, 0x1D, 0x1D, &D_800DB5D0);
        var_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
    }
    M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) (var_v1 - 1);
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) < 0) {
        temp_t9 = M2C_FIELD(D_800DB5D0, void **, 0xC);
        D_800DB5D4 = temp_t9;
        M2C_FIELD(temp_t9, u16 *, 0x120) = (M2C_FIELD(temp_t9, u16 *, 0x120)) | ((*(unsigned short *) ((char *) temp_v0 + 0x122)) & 0xC000);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
    }
}
