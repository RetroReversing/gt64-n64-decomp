typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;

typedef struct CameraConfig {
    u16 index;
    u8 padding2[6];
    f64 eye_x;
    f64 eye_y;
    f64 eye_z;
    f64 target_x;
    f64 target_y;
    f64 target_z;
    f32 rotation;
    f32 field_of_view;
    f32 aspect;
    f32 near_plane;
    f32 far_plane;
    u32 word4C;
    u32 word50;
    s16 half54;
    s16 half56;
    s16 half58;
    s16 half5A;
    s16 half5C;
} CameraConfig;

typedef struct CameraOutput {
    u16 index;
    u8 padding2[6];
    Mtx perspective;
    Mtx look_at;
    Mtx rotation;
    u16 normalize;
    u8 paddingCA[2];
    u32 word4C;
    u32 word50;
    u8 paddingD4[4];
    f64 eye_x;
    f64 eye_y;
    f64 eye_z;
    f32 heading;
    f32 elevation;
    s16 half54;
    s16 half56;
    s16 half58;
    s16 half5A;
    s16 half5C;
} CameraOutput;

extern CameraOutput *D_80110920[];
extern CameraOutput D_801100D0[];
extern CameraOutput D_80110808;
extern u8 eventTimerBankIndex;
extern f64 D_800AA648;
extern f64 D_800AA650;

void guPerspective(Mtx *, u16 *, f32, f32, f32, f32, f32);
void guLookAt(Mtx *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guRotate(Mtx *, f32, f32, f32, f32);
f32 func_8000C25C(f64, f64);

CameraOutput *func_8000B8F0(CameraConfig *config) {
    CameraOutput *camera;
    u32 next;
    f64 dx;
    f64 dz;

    camera = D_80110920[eventTimerBankIndex];
    next = (u32)camera + sizeof(*camera);
    D_80110920[eventTimerBankIndex] = (CameraOutput *)next;
    if ((u32)&D_80110808 < next) {
        D_80110920[eventTimerBankIndex] = D_801100D0;
    }

    guPerspective(&camera->perspective, &camera->normalize, config->field_of_view,
                  config->aspect, config->near_plane, config->far_plane, 1.0f);
    guLookAt(&camera->look_at, 0.0f, 0.0f, 0.0f,
             (f32)(config->target_x - config->eye_x),
             (f32)(config->target_y - config->eye_y),
             (f32)(config->target_z - config->eye_z), 0.0f, 1.0f, 0.0f);
    guRotate(&camera->rotation, config->rotation, 0.0f, 0.0f, 1.0f);

    camera->index = config->index;
    camera->word4C = config->word4C;
    camera->word50 = config->word50;
    camera->half54 = config->half54;
    camera->half56 = config->half56;
    camera->half58 = config->half58;
    camera->half5A = config->half5A;
    camera->half5C = config->half5C;
    camera->eye_x = config->eye_x;
    camera->eye_y = config->eye_y;
    camera->eye_z = config->eye_z;

    dx = config->target_x - config->eye_x;
    dz = config->target_z - config->eye_z;
    camera->heading = (f32)((f64)func_8000C25C(dx, dz) - D_800AA648);
    camera->elevation = (f32)((f64)func_8000C25C((f64)(f32)(dx * dx + dz * dz), (config->target_y - config->eye_y) * (config->target_y - config->eye_y)) - D_800AA650);
    return camera;
}
