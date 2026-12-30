typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;

typedef struct ModelVertex3BD2C {
    f32 x, y, z;
} ModelVertex3BD2C;

typedef struct ModelQuad3BD2C {
    ModelVertex3BD2C vertices[4];
} ModelQuad3BD2C;

typedef struct WorldVertex3BD2C {
    f64 x, y, z;
} WorldVertex3BD2C;

typedef struct RenderObject3BD2C {
    u8 unk00[0x2D0];
    s32 meshIndex;
    u8 unk2D4[4];
    WorldVertex3BD2C vertices[4];
} RenderObject3BD2C;

typedef struct RenderState3BD2C {
    u8 unk00[0x40];
    f64 x, y, z;
    u8 unk58[0xC];
    f32 yaw;
    u8 unk68[0x100];
    u8 visible;
} RenderState3BD2C;

extern ModelQuad3BD2C gObjectQuadModels[];
extern RenderState3BD2C *gEventTimer;
void guRotate(Mtx *, f32, f32, f32, f32);
void guMtxXFML(Mtx *, f32, f32, f32, f32 *, f32 *, f32 *);

void updateObjectQuad(RenderObject3BD2C *object, u8 mode) {
    RenderObject3BD2C *entry = object;
    s32 meshIndex = entry->meshIndex;
    if (mode == 1) {
        f32 x, y, z;
        Mtx matrix;
        const ModelVertex3BD2C *src;
        WorldVertex3BD2C *dst;
        s32 offset;

        guRotate(&matrix, gEventTimer->yaw, 0.0f, 1.0f, 0.0f);
        for (offset = 0, src = gObjectQuadModels[meshIndex].vertices, dst = entry->vertices;
             offset != sizeof(ModelQuad3BD2C);
             offset += sizeof(ModelVertex3BD2C), src++, dst++) {
            guMtxXFML(&matrix, src->x, src->y, src->z, &x, &y, &z);
            dst->x = gEventTimer->x + (f64)x;
            dst->y = gEventTimer->y + (f64)y;
            dst->z = gEventTimer->z + (f64)z;
        }
        gEventTimer->visible = 1;
    } else {
        gEventTimer->visible = 0;
    }
}
