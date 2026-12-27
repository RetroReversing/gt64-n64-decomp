#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef void (*Callback)(void);

typedef struct DemoRoot {
    Callback update;
    u8 pad4[0xC];
    u32 tag;
    u8 pad14[0xE];
    u16 number;
    u8 pad24[2];
    char label[0x4E];
    u16 configuration;
    u8 pad76[0xA];
    u8 flags;
    u8 pad81[0x87];
    s32 reset;
} DemoRoot;

typedef struct DemoCar {
    u8 flags;
    u8 pad1[0xB];
    s16 phase;
    u8 padE[0xA];
    s32 enabled;
    u8 pad1C[0x2C];
    f32 q48;
    f32 q4C;
    f32 q50;
    f32 q54;
    f32 q58;
    f32 q5C;
    f32 q60;
    f32 q64;
    u8 pad68[4];
    f32 q6C;
    f32 q70;
} DemoCar;

void *func_800015C0(Callback, u32, s32);     /* extern */
void func_8002C7B4(s32);                     /* extern */
void func_8003E1D4(void);                         /* extern */
s32 sprintf(char *, const char *, ...);                 /* extern */
extern const char D_800AAE90[];
extern f32 D_800AB314;
extern DemoRoot *D_800DB5D0;
extern u16 D_800E8850[2];
extern DemoRoot *D_801608E0;
extern DemoCar D_80162758;
void func_8001FAD4(void);
void func_8002C964(void);
void func_8002D698(void);
void func_800367A8(void);
void func_80036840(void);
void func_800368D8(void);
void func_80036970(void);
void func_80037680(void);
void func_80037F1C(void);

void func_8002D4D0(void) {
    u32 temp_s0;
    f32 start;

    sprintf(D_800DB5D0->label, D_800AAE90);
    D_800DB5D0->number = 1;
    D_801608E0 = D_800DB5D0;
    D_800DB5D0->configuration = D_800E8850[0];
    func_8002C7B4(0);
    start = 0.4f;
    D_800DB5D0->reset = 0;
    D_800DB5D0->flags = 0;
    D_80162758.flags = 0;
    D_80162758.phase = 0;
    D_80162758.q48 = 1.0f;
    D_80162758.q4C = 1.0f;
    D_80162758.q50 = 1.0f;
    D_80162758.q54 = 0.0f;
    D_80162758.q58 = (f32) D_800AB314;

    D_80162758.q60 = start;
    D_80162758.q5C = start;

    D_80162758.enabled = 0;
    D_80162758.q64 = (f32) (90.0 / ((f64) D_80162758.q58 - 200.0));
    D_80162758.q6C = 1.0f;
    D_80162758.q70 = 0.0f;

    func_8003E1D4();
    temp_s0 = ((D_800DB5D0->tag * 0x10) & 0xFFFU) + 0x1000;
    func_800015C0(func_8002C964, temp_s0 + 1, 1);
    func_800015C0(func_800367A8, temp_s0 + 2, 1);
    func_800015C0(func_80036840, temp_s0 + 3, 1);
    func_800015C0(func_80036970, temp_s0 + 4, 1);
    func_800015C0(func_800368D8, temp_s0 + 5, 1);
    func_800015C0(func_80037F1C, temp_s0 + 6, 1);
    func_800015C0(func_80037680, temp_s0 + 7, 1);
    func_800015C0(func_8001FAD4, 0x1801, 1);
    D_800DB5D0->update = func_8002D698;
}

