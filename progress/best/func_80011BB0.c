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

void func_800118C0(void *); /* matched callee */
M2C_UNK func_8000CD84(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, u16, u16 *);  /* extern */
extern u16 D_80093790;
extern void *D_800DB5D0;
extern u16 D_800F1414;
extern u16 D_8015FD64;
extern s32 D_8015FD6C;

extern char D_800AA6F0[];
void func_80011BB0(void) {
    char sp30[16];
    s32 var_v1;
    u16 temp_t5;
    u16 temp_t7;
    void *temp_v0;

    if ((D_800F1414 & 0x8000) && (temp_t7 = D_8015FD64 + 1, (D_8015FD64 != 7))) {
        D_8015FD64 = (D_8015FD64) + 1;

func_800118C0(*(int *) ((char *) (D_8015FD6C + (D_8015FD64 * 4)) + 0x0));
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x96;
    }
 else if (D_800F1414 & 0x4000) {
        temp_t5 = D_8015FD64 - 1;
        if (D_8015FD64 != 0) {
            D_8015FD64 = (D_8015FD64) - 1;

func_800118C0(*(int *) ((char *) (D_8015FD6C + (D_8015FD64 * 4)) + 0x0));
            M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x96;
        }
    }
    temp_v0 = D_800DB5D0;
    var_v1 = M2C_FIELD(temp_v0, s32 *, 0x1C);
    if (var_v1 > 0) {
        switch (D_80093790) {                       /* irregular */
        case 0:

sprintf((M2C_UNK *)sp30, &D_800AA6F0, D_8015FD64, &D_8015FD64);
            func_8000CD84((M2C_UNK *)sp30, 0x30, 0xD0, 0, 0);
            var_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
            break;
        case 1:
            sprintf((M2C_UNK *)sp30, "WETEO=%d", D_8015FD64, &D_8015FD64);
            func_8000CD84((M2C_UNK *)sp30, 0x30, 0xD0, 0, 0);
            var_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
            break;
        case 2:
            sprintf((M2C_UNK *)sp30, "WETTER=%d", D_8015FD64, &D_8015FD64);
            func_8000CD84((M2C_UNK *)sp30, 0x30, 0xD0, 0, 0);
            var_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
            break;
        }
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (var_v1 - 1);
    }
}
