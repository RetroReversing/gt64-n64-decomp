#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct RaceState29F8C {
    void (*update)(void);
    u8 unk04[0x1E];
    u16 objectId;
} RaceState29F8C;

typedef struct RaceObject29F8C {
    u8 unk00[0x14];
    s32 value14;
    u8 unk18[0x3C];
    f32 value54;
    u8 unk58[0x50];
} RaceObject29F8C;

typedef struct RaceLimits29F8C {
    u32 value[3];
} RaceLimits29F8C;

extern RaceState29F8C *D_800DB5D0;
extern u8 D_80162758[];
extern RaceLimits29F8C D_80091BF8;
extern s32 D_800E8830;
extern s16 D_8015FC3A;

u32 guRandom(void);
s32 func_80029BBC(RaceObject29F8C *);
void *func_80031B90(s16);
void func_80028604(void *, void **);
void func_8002A0CC(void);

void func_80029F8C(void) {
    RaceObject29F8C *object;

    object = (RaceObject29F8C *)(D_800DB5D0->objectId * 0xA8 - 0xA8 + D_80162758);
    if (func_80029BBC(object) != 0) {
        RaceLimits29F8C limits;

        limits = D_80091BF8;
        object->value54 = 0.0f;
        object->value14 = (s32)((f64)limits.value[D_8015FC3A]
            + (f64)(s32)((guRandom() + (u32)D_800E8830) & 0xF) * 5000.0);
        D_800DB5D0->update = func_8002A0CC;
    }
    func_80028604(object, func_80031B90((s16)D_800DB5D0->objectId));
}

