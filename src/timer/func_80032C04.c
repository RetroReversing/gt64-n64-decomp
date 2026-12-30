#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f64 angleDeltaDeg(f64, f64);
void *getActorSlot(s16);
void syncEventTimerFromActor(u8 *);
void buildEventTimerMatrix(void);
void runActorControlStep(void **, f32, f32, s32);
void integrateActorMotion(void *);
void func_8003B930(u8 *);
typedef struct SceneGroup SceneGroup;
void updateSceneGroupCategories(SceneGroup *, u16);
void updateChassisTilt(void *);
f32 sinRadians(f32);
extern void *gEventTimer;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} D_801608E0_rec;
extern D_801608E0_rec gEventTimers[2];

/* Advances every active event timer in gEventTimers by one step: moves its actor, updates scene-group categories and syncs the actor's control target from a sine-shaped offset. */ void func_80032C04(void) {
    void *savedTimer;
    void *actorSlot;
    u8 *entry;
    u8 *entryEnd;
    void *timer;
    s32 flags;
    s32 flagsAfterMove;
    f32 unitScale;
    f32 amplitude;
    f32 halfTurnDeg;
    f64 pi;
    f64 timeOffset;

    unitScale = 1.0f;
    amplitude = 50.0f;
    halfTurnDeg = 180.0f;
    pi = 3.141592653589793;
    timeOffset = 5.5;
    savedTimer = gEventTimer;
    entryEnd = (u8 *)&gEventTimers + sizeof(gEventTimers); entry = (u8 *)&gEventTimers;
    do {
        {
            timer = (void *)(u32)*(s32 *)entry;
            if (timer != NULL) {
                gEventTimer = timer;
                actorSlot = getActorSlot(*(s16 *)((char *)gEventTimer + 0x22));
                flags = *(s32 *)((char *)gEventTimer + 0x170);
                if ((flags & 3) && (flags & 0x10000000)) {
                    func_8003B930(actorSlot);
                }
                integrateActorMotion(actorSlot);
                buildEventTimerMatrix();
                flagsAfterMove = *(s32 *)((char *)gEventTimer + 0x170);
                if (flagsAfterMove & 0x20000000) {
                    updateChassisTilt(actorSlot);
                    if (*(s32 *)((char *)gEventTimer + 0x170) & 4) {
                        updateSceneGroupCategories((SceneGroup *)actorSlot, 1);
                    }
                } else if (flagsAfterMove & 4) {
                    updateSceneGroupCategories((SceneGroup *)actorSlot, 0);
                }
                *(f64 *)((char *)gEventTimer + 0x48) = *(f64 *)((char *)gEventTimer + 0x138) + timeOffset;
                if (*(s32 *)((char *)gEventTimer + 0x170) & 3) {
                    f32 weight;

                    syncEventTimerFromActor(actorSlot);
                    weight = sinRadians((f32)((f64)((f32)angleDeltaDeg(
                            *(f64 *)((char *)actorSlot + 0x3C0), *(f64 *)((char *)actorSlot + 0x3B8)) / halfTurnDeg) * pi))
                        * amplitude * unitScale;
                    runActorControlStep((void **)actorSlot, (f32)*(f64 *)((char *)actorSlot + 0x3B8),
                            (f32)(*(f64 *)((char *)actorSlot + 0x3C0) + (f64)weight), -1);
                }
            }
            entry += sizeof(s32);
        }
    } while (entry != entryEnd);
    gEventTimer = savedTimer;
}

