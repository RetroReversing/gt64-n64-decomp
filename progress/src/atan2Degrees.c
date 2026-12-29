typedef struct AngleSample {
    f32 angle;
    f32 ratio;
} AngleSample;

extern const AngleSample gAtan2Table[];
extern f64 D_800AA658;
extern f64 D_800AA660;
extern f64 D_800AA668;
extern f64 D_800AA670;

f64 func_8000C458(f64);

/* Angle in degrees of the vector (horizontal, vertical), 0 along +x, counter-clockwise.
 * Uses a table of ratio thresholds for the first quadrant and mirrors it into the others. */
f32 atan2Degrees(f64 vertical, f64 horizontal) {
    s32 tableIndex;
    f64 absVertical;
    f64 absHorizontal;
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

    tableIndex = 0;
    absVertical = func_8000C458(vertical);
    absHorizontal = func_8000C458(horizontal);
    while ((f64)gAtan2Table[tableIndex].angle < D_800AA658) {
        if ((f32)(absVertical / absHorizontal) <= gAtan2Table[tableIndex].ratio) {
            break;
        }
        tableIndex++;
    }
    angle = gAtan2Table[tableIndex].angle;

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
