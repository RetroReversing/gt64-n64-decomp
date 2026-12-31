typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;

typedef struct SceneObject SceneObject;
typedef struct {
    Mtx matrix;
    const s8 *firstSelectors;
    const u8 *classSelector;
    const u8 *pairedSelectors;
    s16 selectionClass;
    u8 pad4E[2];
    u32 firstMask;
    u32 secondMask;
    u32 pending58;
    f32 height;
    u8 perSlot[4];
    u8 pending64;
    u8 running65;
    u8 pending66;
    u8 requested67;
    u8 running68;
    u8 active69;
    u8 active6A;
    u8 active6B;
    u8 active6C;
    u8 active6D;
} ScenePayload;

struct SceneObject {
    void (*step)(void);
    u8 pad04[8];
    SceneObject *child;
    u8 pad10[0xFC];
    f32 angleY;
    f32 angleX;
    u8 pad114[0xC];
    union {
        ScenePayload scene;
        struct {
            u8 pad00[0x3C];
            f32 height;
            u8 pad40[0x14];
            u32 flags;
        } parent;
    } payload;
};

extern SceneObject *gEventTimer;
extern SceneObject *eventTimerTarget;
extern s16 gEventTimerUseChildIndex;
extern f64 kEventTimerSpawnHeightA;
extern f64 kEventTimerHeightThresholdLow;

void guRotate(Mtx *, f32, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);
void *eventTimerAdd(s32, u32, s32);
void eventTimerFree(void);
void eventTimerAimAtTarget(void);
void eventTimerStartFall(void);
void startEventTimerSpawn(void);
void claimEventTimerSpawnSlot(void);
void eventTimerSpawnPoint(void);
void startEventTimerSlot(void);
void spawnEventTimerTargetChild(void);
void spawnEventTimerSecondaryChild(void);

void func_8003FD5C(void) {
    u32 flags;
    ScenePayload *scene;
    u16 count;
    u16 slot;
    Mtx yRotation;
    Mtx xRotation;

    eventTimerTarget = gEventTimer->child;
    flags = eventTimerTarget->payload.parent.flags;
    eventTimerTarget->payload.parent.flags = 0;
    scene = &gEventTimer->payload.scene;
    scene->height = eventTimerTarget->payload.parent.height;
    if (flags & 0x80000000U) {
        gEventTimer->step = eventTimerFree;
        return;
    }
    if (flags & 0x40000000U) {
        gEventTimerUseChildIndex = 1;
    } else {
        gEventTimerUseChildIndex = 0;
    }

    guRotate(&yRotation, eventTimerTarget->angleY, 0.0f, 1.0f, 0.0f);
    guRotate(&xRotation, eventTimerTarget->angleX, 1.0f, 0.0f, 0.0f);
    guMtxCatL(&xRotation, &yRotation, &scene->matrix);

    if ((flags & 0x04000000U) && scene->active6B == 0) {
        if ((scene->firstSelectors[0] >= 0) != 0) {
            eventTimerAdd((s32)(u32)eventTimerAimAtTarget, 0x1802, 1);
        }
        if ((scene->firstSelectors[1] >= 0) != 0) {
            eventTimerAdd((s32)(u32)eventTimerAimAtTarget, 0x1802, 1);
        }
        if ((scene->firstSelectors[2] >= 0) != 0) {
            eventTimerAdd((s32)(u32)eventTimerAimAtTarget, 0x1802, 1);
        }
        if ((scene->firstSelectors[3] >= 0) != 0) {
            eventTimerAdd((s32)(u32)eventTimerAimAtTarget, 0x1802, 1);
        }
    }

    if ((flags & 0x08000000U) && scene->active6A < 2) {
        eventTimerAdd((s32)(u32)eventTimerStartFall, 0x1803, 1);
    }

    if (flags & 0xF00U) {
        f64 threshold;
        scene->pending66 = scene->requested67 = (flags >> 8) & 0xF;
        threshold = kEventTimerSpawnHeightA;
        count = 0;
        for (slot = 0; slot < 4; slot++) {
                if (scene->pending66 & (1U << slot)) {
                count++;
                if (threshold < (f64)scene->height) {
                    if (scene->running68 & (1U << slot)) {
                        scene->requested67 &= ~(1U << slot);
                    } else {
                        eventTimerAdd((s32)(u32)claimEventTimerSpawnSlot, 0x1804, 1);
                        threshold = kEventTimerHeightThresholdLow;
                    }
                }
            }
        }

        for (slot = 0; count > 0; slot++, count--) {
            if (scene->active6C + slot < 3) {
                eventTimerAdd((s32)(u32)startEventTimerSpawn, 0x1804, 1);
            }
        }
    }

    if (flags & 0xF00000U) {
        scene->pending64 = (flags >> 20) & 15;
        for (slot = 0; slot < 4; slot++) {
                if (scene->pending64 & (1U << slot)) {
                if (scene->running65 & (1U << slot)) {
                    scene->pending64 &= ~(1U << slot);
                } else {
                    eventTimerAdd((s32)(u32)startEventTimerSlot, 0x1805, 1);
                }
            }
        }
    }

    if (flags & 0xF0000U) {
        scene->pending58 = flags;
        count = 0;
        for (slot = 0; slot < 4; slot++) {
            if (flags & (0x10000U << slot)) {
                count++;
            }
        }

        for (slot = 0; count > 0; slot++, count--) {
            if (scene->active6D + slot < 6) {
                eventTimerAdd((s32)(u32)eventTimerSpawnPoint, 0x1805, 1);
            }
        }
    }

    if (flags & 15U) {
        scene->firstMask = flags;
        count = 0;
        for (slot = 0; slot < 4; slot++) {
            if (flags & (1U << slot)) {
                count++;
            }
        }

        for (slot = 0; count > 0; slot++, count--) {
            if (scene->active69 + slot < 6) {
                eventTimerAdd((s32)(u32)spawnEventTimerTargetChild, 0x1806, 1);
            }
        }
    } else {
        scene->firstMask = 0;
    }

    if (flags & 0xF0U) {
        scene->secondMask = (flags >> 4) & ~scene->firstMask;
        count = 0;
        for (slot = 0; slot < 4; slot++) {
            if (scene->secondMask & (1U << slot)) {
                count++;
            }
        }

        for (slot = 0; count > 0; slot++, count--) {
            if (scene->active69 + slot < 6) {
                eventTimerAdd((s32)(u32)spawnEventTimerSecondaryChild, 0x1807, 1);
            }
        }
    }
}
