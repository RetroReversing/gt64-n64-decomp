/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct Blob {
    u32 w[8];
} Blob;

extern Blob D_800923D0;
extern Blob D_800923F0;
extern f64 D_800AB540;
extern f64 D_800AB540;
void func_8003156C(u8 *, f32, void *);
void func_8003179C(void *, void *, void *);

void func_8002F96C(f64 *arg0, f64 *arg1, f64 arg2, f64 arg4, int added, int arg5) {
    u8 sp18[0x80];
    Blob sp98;
    Blob spB8;
    u8 spD8[0x80];

    spB8 = D_800923D0;

    sp98 = D_800923F0;
    func_8003156C(sp18, (f32)((arg4 / D_800AB540) * D_800AB540), spD8);
    func_8003179C(&sp98, &spB8, spD8);


}
