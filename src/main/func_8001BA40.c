#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_80015504();
M2C_UNK func_80015548(void);
M2C_UNK func_8001E7A4(void *);
s16 func_800206B0(u16 *);
M2C_UNK func_80025B38(s32, s16);
M2C_UNK func_80034A7C(u16 *);
extern u16 D_8008E8F0;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern u16 D_800F1410[];
extern s16 D_8015FD54;
extern u8 D_80160850;
extern u8 D_80160851;

typedef struct { unsigned char pad_0[34]; unsigned short field_22; unsigned char pad_24[56]; float field_5C; unsigned char pad_60[4]; float field_64; unsigned char pad_68[184]; void * field_120; unsigned char pad_124[56]; short field_15C; unsigned char pad_15E[2]; short field_160; unsigned char pad_162[18]; unsigned char field_174; unsigned char pad_175[39]; void * field_19C; } __repair_record_D_800DB5D0;
void func_8001BA40(void) {
    s32 sp2C;
    s32 pad28[1];
    s32 sp24;
    int pad[2];
    s32 temp_v0_4;
    u16 *var_s0;
    s32 temp_v0_2;
    u8 temp_v0_3;

    sp2C = ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_22 - 1;
    var_s0 = ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_19C;
    if (!(D_80160850 & ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_22)) {
        if (!((__repair_record_D_800DB5D0*)D_800DB5D0)->field_174) {
            M2C_FIELD(var_s0, s16 *, 0x54) = (s16) ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_160;
            ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_120 = var_s0;
            M2C_FIELD(var_s0, u16 *, 0) = ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_22;
            func_80015548();
            ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_160 = (s16) M2C_FIELD(var_s0, s16 *, 0x54);
        }
 else {
            M2C_FIELD(var_s0, s16 *, 0x54) = (s16) ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_160;
            func_80034A7C(var_s0);
            ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_160 = func_800206B0(var_s0);
            if (((__repair_record_D_800DB5D0*)D_800DB5D0)->field_174 == 2) {
                D_8015FD54 = (s16) sp2C;
                var_s0 = &D_8008E8F0;
            }
            *var_s0 = 3;
            ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_120 = var_s0;
            func_8001E7A4(D_800DB5D4);
            M2C_FIELD(D_800DB5D4, s32 *, 0x108) = func_80015504();
            M2C_FIELD(D_800DB5D4, f32 *, 0x10C) = (f32) ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_64;
            M2C_FIELD(D_800DB5D4, f32 *, 0x110) = (f32) ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_5C;
        }
        if (!(D_80160851 & ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_22)) {
            if (!(D_80160850 & 0x80)) {
                temp_v0_2 = D_800F1410[sp2C];
                if (temp_v0_2 & 0xD) {
                    ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_174 = 0U;
                    D_80160851 &= ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_22;
                }
 else if (temp_v0_2 & 2) {
                    temp_v0_3 = ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_174;
                    if ((!temp_v0_3) || (temp_v0_3 == 2)) {
                        ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_174 = 1U;
                        D_80160851 &= ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_22;
                    }
 else if (temp_v0_3 == 1) {
                        ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_174 = 2U;
                        D_80160851 |= ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_22 ^ 3;
                    }
                }
            }
        }
    }
 else {
        func_80034A7C(var_s0);
        M2C_FIELD(var_s0, s16 *, 0x54) = (s16) ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_160;
        temp_v0_4 = func_800206B0(var_s0);
        sp24 = temp_v0_4;
        func_80025B38(temp_v0_4, ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_15C);
        ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_160 = (s16) sp24;
        ((__repair_record_D_800DB5D0*)D_800DB5D0)->field_15C = (s16) sp24;
        M2C_FIELD(var_s0, u16 *, 0x56) = (u16) M2C_FIELD(D_800DB5D4, u16 *, 0x16A);
        M2C_FIELD(D_800DB5D4, s32 *, 0x108) = func_80015504();
    }
}

