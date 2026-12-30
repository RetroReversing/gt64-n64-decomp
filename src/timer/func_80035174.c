#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void guRotate(s32, f32, f32, f32, f32);
s32 guMtxCatL();
s32 guMtxXFML(s32 *, f32, f32, f32, f32 *, f32 *, f32 *);
extern char gEventRecords[];

/* Works out two points above object arg1 (its position plus its rotated
 * offsets) and writes them into arg0; the object's stride is 0xA8 bytes. */
void func_80035174(void *arg0, u16 arg1) {
    s32 spPad[2];
    s32 mtxPitch[16];
    s32 mtxYaw2[16];
    s32 mtxRoll[16];
    s32 mtxYaw[16];
    s32 mtxTilt[16];
    f32 sp54;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    void *obj;

    obj = (arg1 * 0xA8) + gEventRecords;
    guRotate((s32) mtxYaw, (f32) M2C_FIELD(obj, f64 *, 0x28), 0.0f, 1.0f, 0.0f);
    guRotate((s32) mtxPitch, (f32) M2C_FIELD(obj, f64 *, 0x60), 1.0f, 0.0f, 0.0f);
    guRotate((s32) mtxYaw2, (f32) M2C_FIELD(obj, f64 *, 0x68), 0.0f, 1.0f, 0.0f);
    guRotate((s32) mtxRoll, (f32) M2C_FIELD(obj, f64 *, 0x70), 0.0f, 0.0f, 1.0f);
    guMtxCatL(mtxYaw, mtxRoll, mtxTilt);
    guMtxCatL(mtxTilt, mtxPitch, mtxRoll);
    guMtxCatL(mtxRoll, mtxYaw2, mtxTilt);
    guMtxXFML(mtxTilt, (f32) M2C_FIELD(obj, f64 *, 0), (f32) M2C_FIELD(obj, f64 *, 8), (f32) M2C_FIELD(obj, f64 *, 0x10), &sp54, &sp50, &sp4C);
    guMtxXFML(mtxTilt, 0.0f, 100.0f, 0.0f, &sp48, &sp44, &sp40);
    M2C_FIELD(arg0, f64 *, 8) = (f64) (f32) (M2C_FIELD(obj, f64 *, 0x40) + (f64) sp54 + (f64) sp48);
    M2C_FIELD(arg0, f64 *, 0x10) = (f64) (f32) (M2C_FIELD(obj, f64 *, 0x48) + (f64) sp50 + (f64) sp44);
    M2C_FIELD(arg0, f64 *, 0x18) = (f64) (f32) (M2C_FIELD(obj, f64 *, 0x50) + (f64) sp4C + (f64) sp40);
    M2C_FIELD(arg0, f64 *, 0x20) = (f64) (f32) (M2C_FIELD(obj, f64 *, 0x40) + (f64) sp48);
    M2C_FIELD(arg0, f64 *, 0x28) = (f64) (f32) (M2C_FIELD(obj, f64 *, 0x48) + (f64) sp44);
    M2C_FIELD(arg0, f64 *, 0x30) = (f64) (f32) (M2C_FIELD(obj, f64 *, 0x50) + (f64) sp40);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(obj, f64 *, 0x70);
}

