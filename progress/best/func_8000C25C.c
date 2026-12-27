typedef struct AngleSample {
    f32 angle;
    f32 ratio;
} AngleSample;

extern const AngleSample D_80066980[];
extern f64 D_800AA658;
extern f64 D_800AA660;
extern f64 D_800AA668;
extern f64 D_800AA670;

f64 func_8000C458(f64);

f32 func_8000C25C(f64 vertical, f64 horizontal) {
    s32 index;
    f64 absolute_vertical;
    f64 absolute_horizontal;
    f32 angle;

    if (horizontal == 0.0) {
        if (vertical >= 0.0) {
            return 90.0f;
        }
        return 270.0f;
    }
    if (vertical == 0.0) {
        if (horizontal >= 0.0) {
            return 0.0f;
        }
        return 180.0f;
    }

    index = 0;
    absolute_vertical = func_8000C458(vertical);
    absolute_horizontal = func_8000C458(horizontal);
    if ((f64)D_80066980[0].angle < D_800AA658) {
        f32 ratio = (f32)(absolute_vertical / absolute_horizontal);
        do {
            if (ratio <= D_80066980[index].ratio) {
                break;
            }
            index++;
        } while ((f64)D_80066980[index].angle < D_800AA658);
    }
    angle = D_80066980[index].angle;

    if (horizontal < 0.0 && vertical > 0.0) {
        angle = (f32)(D_800AA660 - (f64)angle);
    }
    if (horizontal < 0.0 && vertical < 0.0) {
        angle = (f32)((f64)angle + D_800AA668);
    }
    if (horizontal > 0.0 && vertical < 0.0) {
        angle = (f32)(D_800AA670 - (f64)angle);
    }
    return angle;
}
