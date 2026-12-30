#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { f64 values[21]; } SceneRecord;
typedef struct { f64 x, y, z; } Position;
struct RenderBody;

typedef struct {
    u8 pad0[0x8];
    SceneRecord first;
    SceneRecord second;
    f64 field158;
    f64 field160;
    u8 pad168[0x8];
    f64 field170;
    s16 field178;
    s16 field17A;
    u8 pad17C[0x4];
    f64 field180;
    f64 field188;
    f64 field190;
    f64 field198;
    f64 field1A0;
    u8 pad1A8[0x4];
    f32 field1AC;
    f64 field1B0;
    f64 field1B8;
    f64 field1C0;
    f64 field1C8;
    f64 field1D0;
    f64 field1D8;
    f64 field1E0;
    f64 field1E8;
    f64 field1F0;
    f64 field1F8;
    s16 field200;
    s16 field202;
    s16 field204;
    s16 field206;
    f32 field208;
    u8 pad20C[0x4];
    s16 field210;
    s16 field212;
    u8 pad214[0xAC];
    f64 field2C0;
    f64 field2C8;
    u8 pad2D0[0x8];
    Position positions[8];
    u8 pad398[0x4];
    f32 field39C;
    f32 field3A0;
    f32 field3A4;
    f32 field3A8;
    u8 pad3AC[0x8];
    s16 field3B4;
    u8 pad3B6[0x2];
    f64 field3B8;
    u8 pad3C0[0x14];
    f32 field3D4;
    s32 counters[4];
    struct RenderBody *renderBody;
} SceneGroup;

void clearSceneGroupState(void *);

/* Resets a scene group to its idle state: clears both record sets, the position table, counters and timers, and drops the render body. */ void func_8003D6AC(SceneGroup *group) {
    s16 index;

    clearSceneGroupState(&group->first);
    clearSceneGroupState(&group->second);
    group->field178 = 1;
    group->field17A = 1;
    group->field200 = 0;
    group->field202 = 0;
    group->field204 = 0;
    group->field206 = 0;
    group->field210 = 0;
    group->field212 = 0;
    group->field3B4 = 0;
    group->field3B8 = 0.0;
    group->field158 = 0.0;
    group->field160 = 0.0;
    group->field170 = 0.0;
    group->field180 = 0.0;
    group->field188 = 0.0;
    group->field190 = 0.0;
    group->field198 = 0.0;
    group->field1A0 = 0.0;
    group->field1B0 = 0.0;
    group->field1B8 = 0.0;
    group->field1C0 = 0.0;
    group->field1C8 = 0.0;
    group->field1D0 = 0.0;
    group->field1D8 = 0.0;
    group->field1E0 = 0.0;
    group->field1E8 = 0.0;
    group->field1F0 = 0.0;
    group->field1F8 = 0.0;
    group->field2C0 = 0.0;
    group->field3D4 = 0.0f;
    group->field1AC = 0.0f;
    group->field208 = 0.0f;
    group->field2C8 = 0;
    for (index = 0; index < 8; index++) {
        group->positions[index].x = 0.0;
        group->positions[index].y = 0.0;
        group->positions[index].z = 0.0;
    }
    group->field39C = 0.0f;
    group->field3A0 = 0.0f;
    group->field3A4 = 0.0f;
    group->field3A8 = 0.0f;
    for (index = 0; index < 4; index++) {
        group->counters[index] = 0;
    }
    group->renderBody = 0;
}

