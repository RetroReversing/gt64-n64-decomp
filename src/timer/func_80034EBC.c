#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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

typedef union { s32 words[16]; long long alignment; } LocalMtx;
extern char gEventRecords[];
void guRotate(LocalMtx *arg0, f32 a1, f32 a2, f32 a3, f32 a4);
void guMtxCatL(LocalMtx *, LocalMtx *, LocalMtx *); /* extern */
void guMtxXFML(LocalMtx *, f32, f32, f32, f32 *, f32 *, f32 *); /* extern */

/* Rebuilds the transformed box for record index: rotates the record's local axes into a matrix, writes its two corner points (offset by its position) into box, and copies its scale. */
void func_80034EBC(void *box, u16 index) {
    void *rec;

    rec = (index * 0xA8) + gEventRecords;
    {
        LocalMtx axisX;
        LocalMtx axisY;
        LocalMtx axisZ;
        LocalMtx mtx;
        f32 px;
        f32 py;
        f32 pz;

        guRotate(&axisX, (f32) M2C_FIELD(rec, f64 *, 0x60), 1.0f, 0.0f, 0.0f);
        guRotate(&axisY, (f32) M2C_FIELD(rec, f64 *, 0x68), 0.0f, 1.0f, 0.0f);
        guRotate(&axisZ, (f32) M2C_FIELD(rec, f64 *, 0x70), 0.0f, 0.0f, 1.0f);
        guMtxCatL(&axisZ, &axisX, &mtx);
        guMtxCatL(&mtx, &axisY, &axisX);
        mtx = axisX;
        guMtxXFML(&mtx, (f32) M2C_FIELD(rec, f64 *, 0), (f32) M2C_FIELD(rec, f64 *, 8), (f32) M2C_FIELD(rec, f64 *, 0x10), &px, &py, &pz);
        M2C_FIELD(box, f64 *, 8) = (f64) (f32) (M2C_FIELD(rec, f64 *, 0x40) + (f64) px);
        M2C_FIELD(box, f64 *, 0x10) = (f64) (f32) (M2C_FIELD(rec, f64 *, 0x48) + (f64) py);
        M2C_FIELD(box, f64 *, 0x18) = (f64) (f32) (M2C_FIELD(rec, f64 *, 0x50) + (f64) pz);
        guMtxXFML(&mtx, (f32) M2C_FIELD(rec, f64 *, 0x20), (f32) M2C_FIELD(rec, f64 *, 0x28), (f32) M2C_FIELD(rec, f64 *, 0x30), &px, &py, &pz);
        M2C_FIELD(box, f64 *, 0x20) = (f64) (f32) (M2C_FIELD(box, f64 *, 8) + (f64) px);
        M2C_FIELD(box, f64 *, 0x28) = (f64) (f32) (M2C_FIELD(box, f64 *, 0x10) + (f64) py);
        M2C_FIELD(box, f64 *, 0x30) = (f64) (f32) (M2C_FIELD(box, f64 *, 0x18) + (f64) pz);
        M2C_FIELD(box, f32 *, 0x38) = (f32) M2C_FIELD(rec, f64 *, 0x70);
    }
}
