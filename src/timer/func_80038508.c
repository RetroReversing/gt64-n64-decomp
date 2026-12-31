#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

extern s32 **gEventTimer;
void *getActorSlot(s16);
void updateTrackProbes(void *);
typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;
void guMtxXFML(Mtx *, f32, f32, f32, f32 *, f32 *, f32 *);
typedef struct {
    u8 pad0[0x40];
    f64 unk40;
    f64 unk48;
} Rec_item1;
typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x1C];
    f64 unk40;
    f64 unk48;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x3D8];
    s32 *unk3D8[4];
} Rec_temp_s7;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} Rec_temp_v0;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} Rec_temp_v0_2;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} Rec_temp_v0_3;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} Rec_temp_v0_4;
typedef struct {
    u8 pad0[0x20];
    u32 unk20;
} Rec_temp_v0_5;
typedef struct {
    u8 pad0[0x20];
    u32 unk20;
} Rec_temp_v0_6;
typedef struct {
    u8 pad0[0x20];
    u32 hi : 7;
    u32 val : 11;
    u32 lo : 14;
} Rec_bf_7;
extern void *gCarWheelPtrs[];
extern f64 gWheelRefX[];
extern f64 gWheelRelZ[];
extern f64 gWheelRefY[];

typedef struct {
  char pad_0[0x22];
  s16 m22;
  char pad_24[0x1C];
  f64 m40;
  f64 m48;
  f64 m50;
  char pad_50[0x8];
} Rec_func_80038508_D_800DB5D0;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80038508_temp_v0;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80038508_temp_v0_2;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80038508_temp_v0_3;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80038508_temp_v0_4;
typedef struct {
    char pad0[0x20];
    u32 m20;
} Rec_func_80038508_temp_v0_5;
typedef struct {
    char pad0[0x20];
    u32 m20;
} Rec_func_80038508_temp_v0_6;
typedef struct {
    char pad0[0x20];
    u32 m20;
} Rec_func_80038508_temp_v0_7;

/* Places up to four track marker records: projects each marker's offset through the event matrix, sets its world position, flag bits and value, and refreshes it. */ void func_80038508(s32 flagBits, s32 markerVal) {
    Rec_temp_s7 *markerTable;
    f32 outX;
    f32 outY;
    f32 outZ;
    s16 i;

    markerTable = (Rec_temp_s7 *) getActorSlot(((Rec_func_80038508_D_800DB5D0 *) gEventTimer)->m22);
    for (i = 0; i < 4; i++) {
        if ((void *) markerTable->unk3D8[i] == NULL) {
            break;
        }
        gCarWheelPtrs[i] = (void *) markerTable->unk3D8[i];
        switch (i) {
        case 0:
            guMtxXFML((Mtx *) ((s8 *) gEventTimer + 0x88), ((Rec_temp_v0_4 *) gCarWheelPtrs[i])->unk4 + 10.0f, ((Rec_temp_v0_4 *) gCarWheelPtrs[i])->unk8, ((Rec_temp_v0_4 *) gCarWheelPtrs[i])->unkC, &outX, &outY, &outZ);
            break;
        case 1:
            guMtxXFML((Mtx *) ((s8 *) gEventTimer + 0x88), ((Rec_temp_v0_3 *) gCarWheelPtrs[i])->unk4 - 10.0f, ((Rec_temp_v0_3 *) gCarWheelPtrs[i])->unk8, ((Rec_temp_v0_3 *) gCarWheelPtrs[i])->unkC, &outX, &outY, &outZ);
            break;
        case 2:
            guMtxXFML((Mtx *) ((s8 *) gEventTimer + 0x88), ((Rec_temp_v0_2 *) gCarWheelPtrs[i])->unk4 - 12.0f, ((Rec_temp_v0_2 *) gCarWheelPtrs[i])->unk8, ((Rec_temp_v0_2 *) gCarWheelPtrs[i])->unkC, &outX, &outY, &outZ);
            break;
        case 3:
            guMtxXFML((Mtx *) ((s8 *) gEventTimer + 0x88), ((Rec_temp_v0 *) gCarWheelPtrs[i])->unk4 + 12.0f, ((Rec_temp_v0 *) gCarWheelPtrs[i])->unk8, ((Rec_temp_v0 *) gCarWheelPtrs[i])->unkC, &outX, &outY, &outZ);
            break;
        }
        gWheelRefX[i] = ((Rec_func_80038508_D_800DB5D0 *) gEventTimer)->m40 + (f64) outX;
        gWheelRefY[i] = ((Rec_func_80038508_D_800DB5D0 *) gEventTimer)->m48 + (f64) outY;
        gWheelRelZ[i] = ((Rec_func_80038508_D_800DB5D0 *) gEventTimer)->m50 + (f64) outZ;
        ((Rec_temp_v0_5 *) gCarWheelPtrs[i])->unk20 &= 0x9FFFFFFF;
        ((Rec_temp_v0_6 *) gCarWheelPtrs[i])->unk20 |= flagBits;
        ((Rec_bf_7 *) gCarWheelPtrs[i])->val = markerVal;
        ((Rec_item1 *) gCarWheelPtrs[i])->unk40 = (f64) gWheelRefX[i];
        ((Rec_item1 *) gCarWheelPtrs[i])->unk48 = (f64) gWheelRelZ[i];
        updateTrackProbes((u8 *) gCarWheelPtrs[i] + 0x68);
    }
}

