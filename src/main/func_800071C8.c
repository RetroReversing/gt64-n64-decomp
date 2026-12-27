#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

extern u16 D_80093790;
extern u8 *D_800DB5D0;
extern u16 D_800E8884;
extern s32 D_800EABA8;
extern s32 D_800F1318;
extern char D_800F1330[];
extern u16 D_800F1410[];
void func_80006D34(s16);
void func_8000CF80(s32, s32, s32, u16, s16);
M2C_UNK osSendMesg(s8 *, u8 *, M2C_UNK);            /* extern */
extern M2C_UNK D_800941B0;
extern M2C_UNK D_800941C8;
void func_80007084(void);
void func_80007304(void);

void func_800071C8(void) {
    s32 var_v0;
    s32 temp_v0;
    u8 *temp_s0;

    temp_s0 = D_800DB5D0;
    temp_s0 += 0x120;
    func_80006D34((s16)(-1 - M2C_FIELD(temp_s0, s16 *, 0x26)));
    if (D_800F1318 & 2) {
        var_v0 = 0;
    } else {
        var_v0 = 1;
    }
    func_8000CF80(*(M2C_UNK *)((s8 *)&D_800941B0 + (D_80093790 * 8)), 0x58, 0xCC, 0, var_v0);
    func_8000CF80(*(M2C_UNK *)((s8 *)&D_800941C8 + (D_80093790 * 8)), 0x58, 0xD6, 0, 0);
    temp_v0 = D_800F1410[D_800E8884];
    if (temp_v0 & 0x8000) {
        *(void (**)(void))D_800DB5D0 = func_80007084;
        return;
    }
    if (temp_v0 & 0x4000) {
        int temp;
        temp = M2C_FIELD(temp_s0, s16 *, 0x26) << 5;
        M2C_FIELD(temp_s0, M2C_UNK **, 0x20) = (void *) (temp + (s8 *)&D_800EABA8);
        M2C_FIELD(temp_s0, s16 *, 0) = 0xC;
        osSendMesg((s8 *)D_800F1330, temp_s0, 1);
        *(void (**)(void))D_800DB5D0 = func_80007304;
    }
}

