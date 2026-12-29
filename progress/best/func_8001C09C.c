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

s32 func_80014524();
void func_800157A8(s32, s32);
s32 func_8001B800();
void func_8001BA40(void);
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern u16 D_8015FD8E;
extern s16 D_8016090E;
extern s32 func_8001BE28;
void func_8001C01C(void);
extern s32 func_8002B1B4;

void func_8001C09C(void) {
    void *temp_a0;
    void *temp_t6;
    s32 cond_D_8015FC30;

    D_800DB5D4 = (*(s32 **)((s8 *)D_800DB5D0 + 0xC));
    (*(u16 *)((s8 *)D_800DB5D0 + 0x15A)) = (u16) (*(u16 *)((s8 *)D_800DB5D4 + 0x16A));
    func_80014524(0);
    func_800157A8((*(u16 *)((s8 *)D_800DB5D0 + 0x22)) - 1, (*(u16 *)((s8 *)D_800DB5D4 + 0x16A)));
    if ((*(s16 *)((s8 *)D_800DB5D0 + 0x162)) == 1) {
        D_8016090E = (*(s16 *)((s8 *)D_800DB5D0 + 0x150));
    }
    if ((D_8015FD8E != 0) && ((*(s16 *)((s8 *)D_800DB5D0 + 0x162)) == 1)) {
        (*(s32 *)((s8 *)D_800DB5D4 + 0x170)) &= ~0x200;
    } else if (D_8015FD8E != 0) {
        (*(s32 *)((s8 *)D_800DB5D4 + 0x170)) |= 0x200;
    }
    temp_a0 = (*(s32 **)((s8 *)D_800DB5D4 + 0xC));
    if ((*(u8 *)((s8 *)temp_a0 + 0x123)) != 0) {
        D_8015FC30 |= 0x4000;
        (*(s32 **)((s8 *)D_800DB5D4 + 0x18)) = &func_8002B1B4;
        (*(void (**)(void))((s8 *)D_800DB5D0 + 0)) = func_8001C01C;
    } else if ((*(s16 *)((s8 *)D_800DB5D0 + 0x150)) >= D_8015FC34) {
        (*(u8 *)((s8 *)temp_a0 + 0x121)) |= (*(u16 *)((s8 *)D_800DB5D0 + 0x22));
    }
    cond_D_8015FC30 = (s16) D_8015FC30;
    if (1 & (cond_D_8015FC30 >> ((*(u16 *)((s8 *)D_800DB5D0 + 0x22)) - 1))) {
        (*(s32 **)((s8 *)D_800DB5D0 + 0)) = &func_8001BE28;
    }
    func_8001BA40();
    func_8001B800();
}


