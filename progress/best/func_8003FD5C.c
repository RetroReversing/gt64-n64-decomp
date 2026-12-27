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

extern SceneObject *D_800DB5D0;
extern SceneObject *D_800DB5D4;
extern s16 D_801653C0;
extern f64 D_800AD4D0;
extern f64 D_800AD4D8;

void func_8004CAE4(Mtx *, f32, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);
void *func_800015C0(s32, u32, s32);
void func_8000172C(void);
void func_80040288(void);
void func_80040560(void);
void func_80040844(void);
void func_80040A84(void);
void func_80040DBC(void);
void func_800410CC(void);
void func_800414AC(void);
void func_800414E8(void);

void func_8003FD5C(void) {
    Mtx yRotation;
    Mtx xRotation;
    SceneObject *parent;
    ScenePayload *scene;
    u32 flags;
    u16 slot;
    u16 count;

    parent = D_800DB5D0->child;
    D_800DB5D4 = parent;
    flags = parent->payload.parent.flags;
    parent->payload.parent.flags = 0;
    scene = &D_800DB5D0->payload.scene;
    scene->height = D_800DB5D4->payload.parent.height;
    if (flags & 0x80000000U) {
        D_800DB5D0->step = func_8000172C;
        return;
    }
    if (flags & 0x40000000U) {
        D_801653C0 = 1;
    } else {
        D_801653C0 = 0;
    }

    func_8004CAE4(&yRotation, D_800DB5D4->angleY, 0.0f, 1.0f, 0.0f);
    func_8004CAE4(&xRotation, D_800DB5D4->angleX, 1.0f, 0.0f, 0.0f);
    guMtxCatL(&xRotation, &yRotation, &scene->matrix);

    if ((flags & 0x04000000U) && scene->active6B == 0) {
        if (scene->firstSelectors[0] >= 0) {
            func_800015C0((s32)(u32)func_80040288, 0x1802, 1);
        }
        if (scene->firstSelectors[1] >= 0) {
            func_800015C0((s32)(u32)func_80040288, 0x1802, 1);
        }
        if (scene->firstSelectors[2] >= 0) {
            func_800015C0((s32)(u32)func_80040288, 0x1802, 1);
        }
        if (scene->firstSelectors[3] >= 0) {
            func_800015C0((s32)(u32)func_80040288, 0x1802, 1);
        }
    }

    if ((flags & 0x08000000U) && scene->active6A < 2) {
        func_800015C0((s32)(u32)func_80040560, 0x1803, 1);
    }

    if (flags & 0xF00U) {
        f64 threshold;
        u8 nibble = (flags >> 8) & 15;
        scene->requested67 = nibble;
        scene->pending66 = nibble;
        threshold = D_800AD4D0;
        count = 0;
        slot = 0;
        do {
            u32 bit = 1U << slot;
            if (scene->pending66 & bit) {
                count++;
                if (threshold < (f64)scene->height) {
                    if (scene->running68 & bit) {
                        scene->requested67 &= ~bit;
                    } else {
                        func_800015C0((s32)(u32)func_80040A84, 0x1804, 1);
                        threshold = D_800AD4D8;
                    }
                }
            }
            slot++;
        } while (slot < 4);

        slot = 0;
        while (count > 0) {
            if (scene->active6C + slot < 3) {
                func_800015C0((s32)(u32)func_80040844, 0x1804, 1);
            }
            slot++;
            count--;
        }
    }

    if (flags & 0xF00000U) {
        scene->pending64 = (flags >> 20) & 15;
        slot = 0;
        do {
            u8 pending = scene->pending64;
            u32 bit = 1U << slot;
            if (pending & bit) {
                if (scene->running65 & bit) {
                    scene->pending64 = pending & ~bit;
                } else {
                    func_800015C0((s32)(u32)func_800410CC, 0x1805, 1);
                }
            }
            slot++;
        } while (slot < 4);
    }

    if (flags & 0xF0000U) {
        scene->pending58 = flags;
        count = 0;
        slot = 0;
        do {
            if (flags & (0x10000U << slot)) {
                count++;
            }
            slot++;
        } while (slot < 4);

        slot = 0;
        while (count > 0) {
            if (scene->active6D + slot < 6) {
                func_800015C0((s32)(u32)func_80040DBC, 0x1805, 1);
            }
            slot++;
            count--;
        }
    }

    if (flags & 15U) {
        scene->firstMask = flags;
        count = 0;
        slot = 0;
        do {
            if (flags & (1U << slot)) {
                count++;
            }
            slot++;
        } while (slot < 4);

        slot = 0;
        while (count > 0) {
            if (scene->active69 + slot < 6) {
                func_800015C0((s32)(u32)func_800414AC, 0x1806, 1);
            }
            slot++;
            count--;
        }
    } else {
        scene->firstMask = 0;
    }

    if (flags & 0xF0U) {
        u32 second = (flags >> 4) & ~scene->firstMask;
        scene->secondMask = second;
        count = 0;
        slot = 0;
        do {
            if (second & (1U << slot)) {
                count++;
            }
            slot++;
        } while (slot < 4);

        slot = 0;
        while (count > 0) {
            if (scene->active69 + slot < 6) {
                func_800015C0((s32)(u32)func_800414E8, 0x1807, 1);
            }
            slot++;
            count--;
        }
    }
}
