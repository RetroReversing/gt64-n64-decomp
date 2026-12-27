typedef void (*ReplayCallback)(void);

typedef struct ReplayTrigger {
    u8 padding0[0x1A];
    u16 mode;
    u8 padding1C[4];
    f32 radius;
    u8 padding24[4];
    f64 x;
    f64 z;
} ReplayTrigger;

typedef struct ReplayObject {
    ReplayCallback update;
    u8 padding4[0x10];
    ReplayCallback start;
    ReplayCallback previous;
    u8 padding1C[4];
    u16 flags;
    u16 index;
    u8 padding24[0x1C];
    f64 x;
    u8 padding48[8];
    f64 z;
    u8 padding58[0x112];
    u16 mode;
} ReplayObject;

extern ReplayTrigger *D_80162754;
extern ReplayObject *D_800DB5D0;
extern ReplayObject *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern u16 D_8015FD4E[];

s16 func_800434D8(s16);
void *func_800015C0(ReplayCallback, u32, s32);
void func_800211D0(void);
void func_8002A654(void);
void func_8002ADB8(void);

s32 func_8001653C(void) {
    ReplayTrigger *trigger;
    ReplayObject *object;
    f64 x;
    f64 z;
    f32 radius;
    s32 matched = 0;

    trigger = D_80162754;
    object = D_800DB5D4;
    if (trigger->mode == object->mode) {
        x = trigger->x - object->x;
        z = trigger->z - object->z;
        x *= x;
        z *= z;
        radius = trigger->radius;
        if (x + z <= (f64)(radius * radius)) {
            func_800434D8((s16)(D_800DB5D0->index - 1));
            if (D_8015FC34 == 0x18) {
                D_8015FD4E[D_800DB5D0->index] = 0;
                func_800015C0(func_800211D0, 0x1400, 1);
                object = D_800DB5D4;
                object->previous = object->update;
                D_800DB5D4->start = func_8002A654;
                object = D_800DB5D4;
                object->flags |= 0x8000;
            } else {
                object = D_800DB5D4;
                object->previous = object->update;
                D_800DB5D4->start = func_8002ADB8;
                object = D_800DB5D4;
                object->flags |= 0x8000;
            }
            D_8015FC30 &= ~(1U << ((D_800DB5D0->index + 0x1FU) & 31U));
            matched = 1;
        }
    }
    return matched;
}
