#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef struct MotionDescriptor {
    u8 pad00[0x18];
    u32 packed;
    u8 pad1C[4];
    f32 limit;
} MotionDescriptor;

typedef struct MotionObject {
    u8 pad00[0x158];
    f64 position;
    u8 pad160[0x88];
    f64 speed;
    u8 pad1F0[0x1C8];
    f64 angleZ;
    f64 angleX;
    u8 pad3C8[0x20];
    MotionDescriptor *descriptor;
} MotionObject;

typedef struct MotionScene {
    u8 pad00[0x40];
    f64 x; f64 y; f64 z;
    u8 pad58[0xC];
    f32 angle;
    u8 pad68[0xB8];
    f64 savedX; f64 savedY; f64 savedZ;
    u8 pad138[0x38];
    u32 flags;
    u32 pending;
} MotionScene;

void func_800326EC(void);
void func_800327A0(void *, u32);
void func_80032E94(void *);
void func_80038508(s32, s32);
void func_80039AA4(void *);
void func_8003A3FC(void *);
void func_8003BD2C(void *, u8);
extern f64 D_800AB730;
extern f64 D_800AB738;
extern MotionScene *D_800DB5D0;

void func_80032874(MotionObject *arg0, s32 arg1) {
    u32 packedIndex;

    if (!((u32)arg1 & 0x10000000U)) {
        arg1 = (u32)arg1 | 0x20000000U;
    }
    if (arg1 & 0x20000000) {
        arg0->position = arg0->speed * D_800AB730 * D_800AB738;
        arg0->angleX = (f64) D_800DB5D0->angle;
        arg1 |= 2;
        D_800DB5D0->savedX = D_800DB5D0->x;
        D_800DB5D0->savedY = D_800DB5D0->y;
        D_800DB5D0->savedZ = D_800DB5D0->z;

        if (arg1 & 2) {
            func_800327A0(arg0, 0x40000000);
            packedIndex = (u32) (arg0->descriptor->packed << 7) >> 0x15;
            arg0->descriptor->limit = 60.0f;
            func_800326EC();
            func_80038508(0x20000000, packedIndex);
            func_8003A3FC(arg0);
        } else {
            func_800327A0(arg0, 0x60000000);
            packedIndex = (u32) (arg0->descriptor->packed << 7) >> 0x15;
            if (arg1 & 4) {
                func_800326EC();
                func_80038508(0x20000000, packedIndex);
            }
        }
        if (arg1 & 1) {
            func_8003BD2C(arg0, 1);
        } else {
            func_8003BD2C(arg0, 0);
        }
        if (arg1 & 4) {
            D_800DB5D0->flags |= 0x20000000;
        } else {
            D_800DB5D0->flags &= ~0x20000000;
        }
    } else if (arg1 & 0x10000000U) {
        if (arg1 & 2) {
            func_800327A0(arg0, 0x40000000);
            packedIndex = (u32) (arg0->descriptor->packed << 7) >> 0x15;
            func_800326EC();
            func_80038508(0, packedIndex);
            func_80039AA4(arg0);
        } else {
            func_800327A0(arg0, 0x60000000);
            packedIndex = (u32) (arg0->descriptor->packed << 7) >> 0x15;
            if (arg1 & 4) {
                func_800326EC();
                func_80038508(0x20000000, packedIndex);
            }
        }
        if (arg1 & 1) {
            D_800DB5D0->angle = (f32) arg0->angleZ;
            func_8003BD2C(arg0, 1);
            D_800DB5D0->flags |= 0x10000000;
        } else {
            func_8003BD2C(arg0, 0);
            D_800DB5D0->flags &= ~0x10000000;
        }
        if (arg1 & 4) {
            D_800DB5D0->flags |= 0x20000000;
        } else {
            D_800DB5D0->flags &= ~0x20000000;
        }
    }
    if ((arg1 & 0x10) || (arg1 & 4)) {
        func_80032E94(arg0);
        if (D_800DB5D0->flags & 0x40) {
            D_800DB5D0->pending |= 0x40000000;
        }
    }
}

