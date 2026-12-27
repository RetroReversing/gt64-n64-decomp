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

extern ModelQuad3BD2C D_80093380[];
extern RenderState3BD2C *D_800DB5D0;
void func_8004CAE4(Mtx *, f32, f32, f32, f32);
void guMtxXFML(Mtx *, f32, f32, f32, f32 *, f32 *, f32 *);

void func_8003BD2C(RenderObject3BD2C *object, u8 mode) {
    RenderObject3BD2C *entry = object;
    s32 meshIndex = entry->meshIndex;
    if (mode == 1) {
        f32 x, y, z;
        Mtx matrix;
        const ModelVertex3BD2C *src;
        WorldVertex3BD2C *dst;
        s32 offset;

        func_8004CAE4(&matrix, D_800DB5D0->yaw, 0.0f, 1.0f, 0.0f);
        for (offset = 0, src = D_80093380[meshIndex].vertices, dst = entry->vertices;
             offset != sizeof(ModelQuad3BD2C);
             offset += sizeof(ModelVertex3BD2C), src++, dst++) {
            guMtxXFML(&matrix, src->x, src->y, src->z, &x, &y, &z);
            dst->x = D_800DB5D0->x + (f64)x;
            dst->y = D_800DB5D0->y + (f64)y;
            dst->z = D_800DB5D0->z + (f64)z;
        }
        D_800DB5D0->visible = 1;
    } else {
        D_800DB5D0->visible = 0;
    }
}
