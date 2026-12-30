#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;

void guRotate(s32, f32, f32, f32, f32);
s32 guMtxCatL();
s32 guMtxXFML(s32 *, f32, f32, f32, f32 *, f32 *, f32 *);
extern char gEventRecords[];

/* Works out an object's segment: rotates its local offset and a 100-unit arm
 * by the object's X and Y angles, then writes the two segment endpoints and
 * the object's size into out. */
void func_80034C74(void *out, u16 index) {
    s32 pad118[2];
    s32 rotX[16];
    s32 rotY[16];
    s32 rot[16];
    f32 localX;
    f32 localY;
    f32 localZ;
    f32 armX;
    f32 armY;
    f32 armZ;
    void *obj;

    obj = (index * 0xA8) + gEventRecords;
    guRotate((s32) &rotX, (f32) M2C_FIELD(obj, f64 *, 0x60), 1.0f, 0.0f, 0.0f);
    guRotate((s32) &rotY, (f32) M2C_FIELD(obj, f64 *, 0x68), 0.0f, 1.0f, 0.0f);
    guMtxCatL(&rotX, &rotY, &rot);
    guMtxXFML(&rot, (f32) M2C_FIELD(obj, f64 *, 0), (f32) M2C_FIELD(obj, f64 *, 8), (f32) M2C_FIELD(obj, f64 *, 0x10), &localX, &localY, &localZ);
    guMtxXFML(&rot, 0.0f, 100.0f, 0.0f, &armX, &armY, &armZ);
    M2C_FIELD(out, f64 *, 8) = (f64) (f32) (M2C_FIELD(obj, f64 *, 0x40) + (f64) localX + (f64) armX);
    M2C_FIELD(out, f64 *, 0x10) = (f64) (f32) (M2C_FIELD(obj, f64 *, 0x48) + (f64) localY + (f64) armY);
    M2C_FIELD(out, f64 *, 0x18) = (f64) (f32) (M2C_FIELD(obj, f64 *, 0x50) + (f64) localZ + (f64) armZ);
    M2C_FIELD(out, f64 *, 0x20) = (f64) (f32) (M2C_FIELD(obj, f64 *, 0x40) + (f64) armX);
    M2C_FIELD(out, f64 *, 0x28) = (f64) (f32) (M2C_FIELD(obj, f64 *, 0x48) + (f64) armY);
    M2C_FIELD(out, f64 *, 0x30) = (f64) (f32) (M2C_FIELD(obj, f64 *, 0x50) + (f64) armZ);
    M2C_FIELD(out, f32 *, 0x38) = (f32) M2C_FIELD(obj, f64 *, 0x70);
}

